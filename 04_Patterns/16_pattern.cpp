#include <iostream>

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        char letter = 'A' + i - 1;
        for (int j = 1; j <= i; j++)
            cout << letter;
            cout << "\n";
    }

    return 0;
}
