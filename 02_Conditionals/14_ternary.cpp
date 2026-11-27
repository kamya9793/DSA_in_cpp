#include <iostream>
using namespace std;

int main() {
    int a,b,c;

    cout << "Enter the first number: ";
    cin >> a;
    cout << "Enter the second number: ";
    cin >> b;
    cout << "Enter the third number: ";
    cin >> c;

   int max = ( a > b) ? a : b;
   max = (max < c) ? c : max;

   cout << "Largest number is " << max << endl;

    return 0;
}