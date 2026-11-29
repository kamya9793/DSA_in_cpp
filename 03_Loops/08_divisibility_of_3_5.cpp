#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;

    if ( n > 0)
    {
        for (int i = 1; i <= n; i++)
        {
            if ( i % 3 == 0 && i % 5 == 0)
                {
                  cout << i << " ";
                } 
        }
    }
    
    
    return 0;
}