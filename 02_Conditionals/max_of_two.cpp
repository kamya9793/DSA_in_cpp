#include <iostream>
using namespace std;

int main() {
    int a,b;
    int max = 0;

    cout << "Enter the first number: ";
    cin >> a;
    cout << "Enter the second number: ";
    cin >> b;

    if (a > b)
    {
        max = a;
        cout << "First number is maximum: " << max << endl;
    }else
    {
        max = b;
        cout << "Second number is maximum: " << max << endl;
    }
    
    return 0;
}