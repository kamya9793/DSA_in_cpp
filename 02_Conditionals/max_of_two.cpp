#include <iostream>
using namespace std;

int main() {
    int num1,num2;
    int max = 0;

    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;

    if (num1 > num2)
    {
        max = num1;
        cout << "First number is maximum: " << max << endl;
    }else
    {
        max = num2;
        cout << "Second number is maximum: " << max << endl;
    }
    
    return 0;
}