#include <iostream>
using namespace std;

int main() {
    int n;
    int fact = 1;
    cout <<"Enter the number: ";
    cin >> n;

    if ( n > 0)
    { 
        for (int i = 1; i <= n; i++)
        {
            fact *= i;
        }
        cout << "Factorial : " << fact << endl;
    }
    else 
    {
        cout << "Invalid input" << endl;
    }
    
    return 0;
}