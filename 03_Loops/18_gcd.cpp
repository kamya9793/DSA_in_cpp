#include <iostream>
using namespace std;

int main() {
    int a,b,hcf;
    cout << "Enter the first number: ";
    cin >> a;
    cout << "Enter the second number: ";
    cin >> b;
    int small = (a > b) ? a : b;

    for (int i = 1; i <= small; i++)
    {
        if ( a % i == 0  && b % i == 0)
        {
            hcf = i;
        }
    }
    
    cout << "GCD of a number: " << hcf << endl;

    return 0;
}