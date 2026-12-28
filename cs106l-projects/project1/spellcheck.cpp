#include "spellcheck.h"

#include <algorithm>
#include <iostream>
#include <iterator>
#include <numeric>
#include <ranges>
#include <set>
#include <vector>

template <typename Iterator, typename UnaryPred>
std::vector<Iterator> find_all(Iterator begin, Iterator end, UnaryPred pred);

Corpus tokenize(std::string &source) {
  /* XXX: Implement this method */
  auto is_space = [](unsigned char ch) { return std::isspace(ch) != 0; };
  auto its = find_all(source.begin(), source.end(), is_space);

  Corpus tokens;
  if (its.size() >= 2) {
    std::transform(its.begin(), std::prev(its.end()), std::next(its.begin()),
                   std::inserter(tokens, tokens.end()),
                   [&source](auto it1, auto it2) { // here the "&" is super important!!!
                     return Token{source, it1, it2};
                   });
  }
  auto is_empty = [](Token t) { return t.content.empty(); };
  std::erase_if(tokens, is_empty);
  return tokens;
}

std::set<Misspelling> spellcheck(const Corpus &source, const Dictionary &dictionary) {
  /* XXX: Implement this method */
  namespace rv = std::ranges::views;
  auto view =
      source |
      rv::filter([&dictionary](const Token &t) { return !dictionary.contains(t.content); }) |
      rv::transform([&dictionary](const Token &t) {
        auto candidates = dictionary | rv::filter([&](const std::string &word) {
                            return levenshtein(t.content, word) == 1;
                          });

        std::set<std::string> suggestions(candidates.begin(), candidates.end());
        return Misspelling{t, suggestions};
      }) |
      rv::filter([](const Misspelling &m) { return !m.suggestions.empty(); });
  return std::set<Misspelling>(view.begin(), view.end());
};

/* Helper methods */

#include "utils.cpp"
