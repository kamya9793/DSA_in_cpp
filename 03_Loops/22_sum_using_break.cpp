#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;
    do
    {
         cout << "Enter the number: ";
         cin >> n; 
         sum += n; 
    } while ( n != 0);
        
    cout << "SUM: " << sum << endl;
    
    return 0;
}