#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid input" << endl;
        return 0;
    }

    int orig = n;
    int sum = 0;

    while (n > 0)
    {
        int digit = n % 10;
        n = n / 10;

        int fact = 1;
        for (int i = 1; i <= digit; i++)
        {
            fact *= i;
        }
        sum += fact;
    }

    if (sum == orig)
    {
        cout << "It is a strong number" << endl;
    }
    else
    {
        cout << "It is not a strong number" << endl;
    }

    return 0;
}