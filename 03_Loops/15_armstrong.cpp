#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;
    int count = 0;
    
    cout <<"Enter the number: ";
    cin >> n;
    int orig = n;
    int temp = n;

    while ( temp > 0 )
    {
        temp = temp / 10;
        count++;
    }
     
    temp = orig;

    while ( temp > 0 )
    {
        int p = 1;
        int digit = temp % 10;
        for (int i = 1; i <= count; i++)
        {
            p *= digit;
        }
         sum += p;
         temp = temp / 10;
        
    }
        cout << sum ;
    if ( orig == sum )
    {
        cout << "It is an armstrong number" << endl;
    }
    else
    {
        cout << "It is not an armstrong number" << endl;
    }
    
    return 0;
}