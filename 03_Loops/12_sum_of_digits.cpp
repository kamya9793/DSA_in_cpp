#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0,count = 0;
    cout <<"Enter the number: ";
    cin >> n;

    while ( n > 0 )
    {
        int digit =  n % 10;
        n = n / 10;
        sum += digit;
        count++;
    
    }
     
    cout << "Sum of the digits of a number: " << sum << endl;
    
    return 0;
}