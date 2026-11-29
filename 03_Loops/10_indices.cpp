#include <iostream>
using namespace std;

int main() {
    int base,exp;
    int result = 1;

    cout << "Enter the base: ";
    cin >> base;
    cout << "Enter the exponent: ";
    cin >> exp;

    for (int i = 1; i <= exp; i++)
    {
        result *= base;
    }
        cout << "Result: " << result;

        return 0;
}