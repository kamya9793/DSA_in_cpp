#include <iostream>
using namespace std;

int main() {
    int num;
    int even = 0, odd = 0;
    cout << "Enter the number: ";
    cin >> num;

    cout << "Even: ";
    for (int i = 1; i <= num; i++)
    {
        if (i % 2 == 0)
        {
            cout << i << " ";
            even += i;
        }
    }

    cout << "\nOdd: ";
    for (int i = 1; i <= num; i++)
    {
        if (i % 2 != 0)
        {
            cout << i << " ";
            odd += i;
        }
    }

    cout << "\nSum of Even numbers: " << even << endl;
    cout << "Sum of Odd numbers: " << odd << endl;

    return 0;
}

            /*             OR
                        for (int i = 2; i <= n; i += 2)   // even numbers
                        cout << i << " ";

                        for (int i = 1; i <= n; i += 2)   // odd numbers
                        cout << i << " ";
            */