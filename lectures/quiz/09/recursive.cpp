#include <concepts>
#include <iostream>


namespace demo{

template<typename T>
concept Comparable = requires(T a, T b) {
    { a < b } -> std::convertible_to<bool>;
};

template <Comparable T>
T min(const T& v) {
    return v;
}

template <Comparable T, Comparable... Args>
T min(const T& v, const Args&... args) {
    auto m = min(args...);
    return v < m ? v : m;
}

}


int main() {
    std::cout << demo::min(5) << '\n';              // 5
    std::cout << demo::min(5, 2, 8, 1) << '\n';     // 1
    std::cout << demo::min(3.5, 1.2, 4.8) << '\n';  // 1.2
    std::cout << demo::min(2.5, 1) << '\n';         // 1（返回类型跟第一个参数 T 走）
    return 0;
}
