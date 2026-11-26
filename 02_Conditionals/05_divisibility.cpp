// divisibilty checker of 3 and 5
#include <iostream>
using namespace std;
int main() {
    int num;
    cout << "Enter the number: ";
    cin >> num;

    if (num%3 == 0 && num%5 == 0)
    {
        cout << "Number is divisible by both 3 and 5" << endl;
    }
    else if (num%3 == 0)
    {
        cout << "Number is divisible by 3 only" << endl;
    }
    else if (num%5 == 0)
    {
        cout << "Number is divisible by 5 only" << endl;
    }
    else
    {
        cout << "Divisible by neither" << endl;
    }
    
    return 0;
}