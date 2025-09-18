#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;

    if (x >= 0) {
        cout << "The number is positive and ";
    } else {
        cout << "The number is negative and ";
    }

    if (x % 2 == 0) {
        cout << "even";
    } else {
        cout << "odd";
    }

    return 0;
}