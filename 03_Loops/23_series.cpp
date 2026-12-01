#include <iostream>
using namespace std;
                     // 1 + 1/2 + 1/3 + ...
int main() {
    int n;
    double sum = 0;
    cout << "Enter the number: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        sum += (1.0 / i) ;
    }
    
    cout << "Sum of the series: " << sum << endl;

    return 0;
}