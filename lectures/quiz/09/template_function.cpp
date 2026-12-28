#include<iostream>
#include <ostream>
#include<vector>
#include<string>

template<typename It, typename T>
It myfind(It begin, It end, const T& value){
    for (auto it = begin; it != end; ++it){
        if(*it == value){
            return it;
        }
    }
    return end;
}

int main(){
    std::vector<std::string> test = {"run", "dream theater", "radio head"};
    auto it = myfind(test.begin(), test.end(), "radio head");
    std::cout<< *it << std::endl;
    return 0;
}
