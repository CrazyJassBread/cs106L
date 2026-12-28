#include<iostream>
#include<vector>

using namespace std;

int main() {
    vector<int> v = {1, 2, 3, 4, 5};
    vector<int>* p = &v;
    int* arr = &v[0];
    cout << "Address of vector v: " << &v << endl;
    cout << "Address of pointer p: " << &p << endl;
    return 0;
}