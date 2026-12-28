#include<iostream>
#include<fstream>

using namespace std;

// int main() {
//     // fout is an ofstream object, which is used for writing to files

//     ofstream fout("data.txt");
//     fout << "I am writing to a file."; 
//     ifstream fin("data.txt");
//     string first_word;
//     fin >> first_word;
//     cout << first_word << endl;
//     return 0;
// }

int main() {
    // string str;
    // int x;
    // string otherStr;
    // cin >> str >> x >> otherStr;
    // if (cin) {
    //     cout << "Input was successful." << endl;
    // }
    // cout << str << " " << x << " " << otherStr << endl;

    // std::ifstream input("numbers.txt");
    // int value;
    // while (input >> value) {
    //     cout << value << endl;
    // }
    // return 0;

    int age; double wage;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your wage: ";
    cin >> wage;
    cout << "Age: " << age << ", Wage: " << wage << endl;
    return 0;
}