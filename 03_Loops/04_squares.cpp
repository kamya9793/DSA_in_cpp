#include <iostream>
using namespace std;

int main() {
    int n;
    int sq;
    cout <<"Enter the number: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        sq = ( i*i );
        cout << sq << " ";
    }

    return 0;
}