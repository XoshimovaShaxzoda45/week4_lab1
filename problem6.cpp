#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double a, b, c;
    cin >> a >> b >> c;

    double discriminant = b * b - 4 * a * c;

    if (discriminant > 0) {
        double x1 = (-b + sqrt(discriminant)) / (2 * a);
        double x2 = (-b - sqrt(discriminant)) / (2 * a);
        cout << fixed << setprecision(6);
        cout << "x1=" << x1 << endl;
        cout << "x2=" << x2;
    } else if (discriminant == 0) {
        double x = -b / (2 * a);
        cout << "x1=x2=" << x;
    } else {
        cout << "The equation has no real roots.";
    }

    return 0;
}