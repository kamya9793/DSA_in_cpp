#include <iostream>
using namespace std;
                   /*
                                        1
                                      1 2
                                    1 2 3
                                  1 2 3 4
                                1 2 3 4 5

                   */
int main() {
    int n;
    cout << "Enter a number (1-9): ";
    cin >> n;

    for (int i = 1; i <= n ; i++)
    {
        for (int s = 1; s <= n-i ; s++)
        {
            cout << " ";
        }
        
        for (int j = 1; j <= i ; j++)
        {
            cout << j;
        }
        cout << endl;
        
    }
    
    return 0;
}

