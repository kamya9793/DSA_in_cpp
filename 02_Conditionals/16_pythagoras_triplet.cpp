#include <iostream>
using namespace std;

int main() {
    double a,b,c;

    cout << "Enter the first number: ";
    cin >> a;
    cout << "Enter the second number: ";
    cin >> b;
    cout << "Enter the third number: ";
    cin >> c;

    double total = (a*a) + (b*b) + (c*c);
    double max = ( a > b) ? a : b;
    max = (max < c) ? c : max;
    double hyp_sq = max*max;
    double rest = total - hyp_sq;
    
    if ( a == 0 || b == 0 || c== 0)
    {
        cout << "Invalid input" << endl;
    }
    
    else if ( hyp_sq == rest)
    {
        cout << "It is a pythagoras triplet" << endl;
    }
    else
    {
        cout << "It is not a pythagoras triplet" << endl;
    }

    return 0;
}