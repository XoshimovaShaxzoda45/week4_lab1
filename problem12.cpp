#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a three-digit integer: ";
    cin >> number;

    int hundreds = number / 100;
    int units = number % 10;

    if (hundreds == units) {
        cout << number << " is a palindrome";
    } else {
        cout << number << " is not a palindrome";
    }

    return 0;
}