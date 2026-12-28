#include<iostream>
#include<cmath>

using namespace std;

// use using keyword to improve the readability of the code

using RootPair = pair<double, double>;
using QuadraticResult = pair<bool, RootPair>;

QuadraticResult solveQuadratic(double a, double b, double c) {
    double discriminant = b * b - 4 * a * c;
    if (discriminant < 0) {
        return {false, {0, 0}};
    } else {
        double root1 = (-b + sqrt(discriminant)) / (2 * a);
        double root2 = (-b - sqrt(discriminant)) / (2 * a);
        return {true, {root1, root2}};
    }
}

int main() {
    double a, b, c;
    cout << "Enter coefficients a, b and c: ";
    cin >> a >> b >> c;

    auto result = solveQuadratic(a, b, c);
    if (result.first) {
        cout << "Roots are real and different." << endl;
        cout << "Root 1 = " << result.second.first << endl;
        cout << "Root 2 = " << result.second.second << endl;
    } else {
        cout << "Roots are complex and different." << endl;
    }

    return 0;
}