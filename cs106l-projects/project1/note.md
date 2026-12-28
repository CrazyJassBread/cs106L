# Note
记录 project one 的实现过程

## project 分析
**项目约束**：
- 不可以使用 for or while，只可以使用 STL

**项目目标**：
- [X] 实现 tokenize
- [ ] 实现 spellcheck

## 项目内容

### tokenize
对于 Token 这个 struct 的定义可以参考 [spellcheck.h](./spellcheck.h)，用来记录一个 token 在某个 file 里的位置（size_t src_offset)和内容(string content)。

最终实现的代码相当简单，但是我花费了两天时间来恶补欠缺的 C++ 基础知识

```cpp
Corpus tokenize(std::string& source) {
  auto is_space = [](unsigned char ch){ return std::isspace(ch)!= 0;};
  auto its = find_all(source.begin(), source.end(), is_space);

  Corpus tokens;
  if (its.size() >= 2){
    std::transform(
    its.begin(),
    std::prev(its.end()),
    std::next(its.begin()),
    std::inserter(tokens, tokens.end()),
    [&source](auto it1, auto it2) { // here the "&" is super important!!!
      return Token{source, it1, it2};
    });
  }
  auto is_empty = [](Token t){ return t.content.empty();};
  std::erase_if(tokens, is_empty);
  return tokens;
}
```

>[!note]
>不得不说，lambda 表达式真的很有意思，auto 更是让 c++ 的代码编写灵活多了，要不然光 its 的类型判断我就要想半天。

### spellcheck
函数的目标很清晰，接受 tokenize 传输的 Corpus 和一个标准的 Dictionary，返回一个 Misspelling 的 set。Misspelling 这个 struct 的定义可以参考 [spellcheck.h](./spellcheck.h)，用来记录一个 misspelling 的 token 和它的建议(suggestions)。

整个函数重点是 `std::ranges::views`，它可以让我们在不使用 for 或 while 的情况下实现对 Corpus 的遍历和处理。掌握了 filter 和 transform 的使用方法后，spellcheck 的实现就变得非常简单了。

```cpp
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
```