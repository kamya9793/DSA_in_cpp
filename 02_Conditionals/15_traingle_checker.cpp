#include <iostream>
using namespace std;

int main() {
     float a,b,c;

    cout << "Enter the first side: ";
    cin >> a;
    cout << "Enter the second side: ";
    cin >> b;
    cout << "Enter the third side: ";
    cin >> c;

    float max = ( a > b) ? a : b;
    max = (max < c) ? c : max;

    float total = a + b + c;
    float sum = total - max;

    if ( a <= 0 || b <= 0 || c <= 0)
    {
        cout << "Invalid input" << endl;
    }
    else
    {
        if ( sum > max)
        {
            if ( a == b && b == c)
            {
             cout << "It is an equilateral traingle";
            }
            else if ( a == b || b == c || a == c)
            {
             cout << "It is an isosceles traingle";
            }
            else 
            {
            cout << "It is a scalene traingle";
            }
        }
        else
        {
        cout << "Not possible" << endl;  
        }
    }
    return 0;
}