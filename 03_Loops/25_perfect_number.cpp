#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;
    
    cout << "Enter the number: ";
    cin >> n;

    for (int i = 1; i < n; i++)
    {
       if ( n % i == 0)
       {
        sum += i;
       }    
    }
    
    if ( sum == n )
    {
        cout << "It is a perfect number" << endl;
    }
    else
    {
        cout << "It is not a perfect number" << endl;
    }
    
    return 0;
}