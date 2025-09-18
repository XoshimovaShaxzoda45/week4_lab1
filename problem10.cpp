#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y;
    cin >> x >> y;

    double distance = sqrt(x*x + y*y);

    if (distance <= 10.0) {
        cout << "Point (" << x << "," << y << ") is in circle";
    } else {
        cout << "Point (" << x << "," << y << ") is not in circle";
    }

    return 0;
}