#include<iostream>
#include<map>
#include<iterator>

int main() {
    std::map<int, int> m {
        {1, 2},
        {3, 4},
        {5, 6}
    };
    auto a = m.begin();
    ++a;
    auto b = m.begin();
    ++a;
    auto c = ++a;
    std::cout << a->first << " " << b->first << " " << c->first << std::endl;
    return 0;
}