#include <iostream>
using namespace std;   /*
                            *********   
                             *******
                              *****
                               ***
                                *
                        */

int main() {
    int n;
    cout << "Enter a number (1-9): ";
    cin >> n;

    for (int i = 1 ; i <= n; i++)
    {
    
        for (int s = 1; s <= i - 1; s++)
        {
            cout << " ";
        }
        
        for (int j = 1; j <= 2*( n - i) + 1; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}