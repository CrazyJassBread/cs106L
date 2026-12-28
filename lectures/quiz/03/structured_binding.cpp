#include<iostream>
#include<tuple>
#include<string>

using namespace std;

tuple<string, string, string> getClassInfo() {
    string className = "CS106L";
    string buildingName = "Thornton 110";
    string language = "C++";
    return {className, buildingName, language}; // uniform initialization
}

int main() {
    auto [className, buildingName, language] = getClassInfo(); // structured binding
    cout << "Class Name: " << className << endl;
    cout << "Building Name: " << buildingName << endl;
    cout << "Language: " << language << endl;
    return 0;
}