#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double a, b, c, d;

    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter c: ";
    cin >> c;

    // pow = raises b to the power of 2 (b^2)
    // sqrt = calculates the square root of the entire equation
    d = (-b + sqrt(pow(b, 2) - (4 * a * c))) / (2 * a);

    cout << "The value of d is " << d << endl;

    return 0;
}