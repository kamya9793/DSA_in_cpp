#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;

    for (int i = 1; i <= n; i++) //for prinitng reverse numbers use (int i = n; i >= 1; i--)
    {
        cout << i << " " ;
    }
    
    return 0;
}