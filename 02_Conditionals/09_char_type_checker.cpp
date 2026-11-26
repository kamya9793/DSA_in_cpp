#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter the character: ";
    cin >> ch;

    if (ch >= 'A' && ch <= 'Z')
    {
        cout << "Given input is an uppercase character" << endl;
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        cout << "Given input is a lowercase character" << endl;
    }
    else if (ch >= '0' && ch <= '9')
    {
        cout << "Given input is a digit" << endl;
    }
    else
    {
        cout << "Given input is a special character" << endl;
    }
    
    return 0;
}