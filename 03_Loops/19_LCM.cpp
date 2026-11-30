#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter the first number: ";
    cin >> a;
    cout << "Enter the second number: ";
    cin >> b;

    if (a <= 0 || b <= 0)
    {
        cout << "Invalid input" << endl;
        return 0;
    }

    int small = (a < b) ? a : b;
    int hcf = 1;

    for (int i = 1; i <= small; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            hcf = i;
        }
    }
     
    int lcm = ( a * b )/hcf;

    cout << "LCM: " << lcm << endl;

    return 0;
}