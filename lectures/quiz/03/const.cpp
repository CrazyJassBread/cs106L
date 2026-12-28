#include<iostream>
#include<vector>

using namespace std;

int main() {
    vector<int> vec{1, 2, 3};
    const vector<int> cvec{1, 2, 3};
    vector<int>& ref = vec; // OK
    const vector<int>& cref = cvec; // OK

    vec.push_back(4);
    cvec.push_back(4); // Error: cannot modify a const vector
    ref.push_back(4); // OK
    cref.push_back(4); // Error: cannot modify a const reference to a const vector
    return 0;
}