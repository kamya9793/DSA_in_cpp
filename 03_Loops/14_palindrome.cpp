#include <iostream>
using namespace std;

int main() {
    int n;
    int rev = 0;
    cout << "Enter the number: ";
    cin >> n;
    int orig = n;

    while (n > 0)
    {
        int digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    if ( orig == rev )
    {
        cout << "It is a palindrome number" << endl;
    }
    else
    {
        cout << "It is not a palindrome number" << endl;
    }
    
    return 0;
}