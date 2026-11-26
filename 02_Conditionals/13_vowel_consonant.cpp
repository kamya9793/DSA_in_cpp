#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter the letter: ";
    cin >> ch;
    ch = toupper(ch);
    
    switch (ch)
    {
    case 'A':
        cout << "It is a vowel" << endl;
        break;
    case 'E':
        cout << "It is a vowel" << endl;
        break;
    case 'I':
        cout << "It is a vowel" << endl;
        break;
    case 'O':
        cout << "It is a vowel" << endl;
        break;
    case 'U':
        cout << "It is a vowel" << endl;
        break;
    default:
        cout << "It is a consonant" << endl;
        break;
    }
    return 0;
}