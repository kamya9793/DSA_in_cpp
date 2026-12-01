#include <iostream>
using namespace std;

int main() {
    int n;
    int count = 0,sum = 0;

    cout << "Enter the number: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
       if ( n % i == 0)
       {
        count++;
        sum += i;
       }
        
    }
    
    cout << "Total factors: " << count << endl;
    cout << "Sum of the factors: " << sum << endl;
    
    return 0;
}