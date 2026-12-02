#include <iostream>
using namespace std;

int main() {
    int n;
    int count = 0;
    cout << "Enter the number: ";
    cin >> n;

    if ( n > 1 )
    {
        for (int i = 1; i <= n; i++)
        {
            if ( n % i == 0 )
            {
                count++;
            }
        }
        if ( count == 2)
        {
            cout << "It is a prime number" << endl;
        }
        else
        {
            cout << "It is not a prime number" << endl;
        }
    }
    else
    {
        cout << "Invalid input" << endl;
    }
    
    return 0;
}