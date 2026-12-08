#include <iostream>

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        // spaces
        for (int s = 1; s <= n - i; s++)
            cout << " ";

        // Ascending letters
        for (char c = 'A'; c < 'A' + i; c++)
            cout << c;

        // Descending letters
        for (char c = 'A' + i - 2; c >= 'A'; c--)
            cout << c;

        cout << "\n";
    }

    return 0;
}
