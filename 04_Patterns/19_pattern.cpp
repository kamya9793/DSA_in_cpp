#include <iostream>
using namespace std;

int main() {
    /*
    D
    C D
    B C D
    A B C D
    */

    int n;

    cout << "Enter the value of n : ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            char value = 'A' + n - i - 1 + j;
            cout << value << " ";
        }
        cout << endl;
    }

    return 0;
}
