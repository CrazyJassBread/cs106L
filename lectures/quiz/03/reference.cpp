#include<iostream>
#include<math.h>
#include<vector>

using namespace std;

void squareN_1(int &n) {
    n = pow(n, 2) ;
}

void squareN_2(int n) {
    n = pow(n, 2) ;
}

// a classic reference copy bug

void shift(vector<pair<int, int>> &nums) {
    for (auto [num1, num2] : nums) { // this is a copy of the pair, not a reference
        num1 += 1;
        num2 += 1;
    }
    /* fix the bug by changing the loop
     * auto &[num1, num2] : nums
     */
}

int main() {
    // int n = 5;
    // cout << "Before squareN_1: " << n << endl;
    // squareN_1(n);
    // cout << "After squareN_1: " << n << endl;

    // n = 5;
    // cout << "Before squareN_2: " << n << endl;
    // squareN_2(n);
    // cout << "After squareN_2: " << n << endl;

    return 0;
}