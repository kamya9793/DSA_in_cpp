#include <iostream>
using namespace std;

int main() {
    int a,b,c;

    cout << "Enter the first number: ";
    cin >> a;
    cout << "Enter the second number: ";
    cin >> b;
    cout << "Enter the third number: ";
    cin >> c;

    if (a == b && b == c)
    {
        cout << "All numbers are equal" << endl;
    }
     else if (a >= b && a >= c)
    {
       cout << "First number is the largest: " << a << endl;
    }
    else if (b >= c && b >= a)
    {
       cout << "Second number is the largest: " << b << endl;
    }
     else 
     {
       cout << "Third number is the largest: " << c << endl;
    } 
    
    return 0;
}