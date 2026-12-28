#include<iterator>
#include<iostream>

int main() {
    std::istream_iterator<std::string> start(std::cin), end;

    while (start != end) {
        std::cout << *start << std::endl;
        ++start;
    }
    return 0;
}