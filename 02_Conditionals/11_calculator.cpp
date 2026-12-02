#include <iostream>
using namespace std;

int main() {
    float a ,b;
    double result;
    char op;

    cout << "Enter the first number: ";
    cin >> a;
    cout << "Enter the operator (+ , -, *, /): ";
    cin >> op;
    cout << "Enter the second number: ";
    cin >> b;

    switch (op)
    {
    case '+':
        result = a + b;
        cout << "Result: " << result << endl;
        break;
    case '-':
        result = a - b;
        cout << "Result: " << result << endl;
        break;
    case '*':
        result = a * b;
        cout << "Result: " << result << endl;
        break;
    case '/':
            if (b != 0)
            {
                result = a / b;
                cout << "Result: " << result << endl;
            }else
            cout << "Not applicable" << endl;
        break;
    default:
        cout << "Invalid operator" << endl;
        break;
    }

    return 0;
}