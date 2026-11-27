#include <iostream>
using namespace std;

int main() {
    int x ,y;
    cout << "Enter the first coordinate: ";
    cin >> x;
    cout << "Enter the second coordinate: ";
    cin >> y;

    if ( x == 0 && y == 0)
    {
        cout << "It lies in origin" << endl;
    }
    else if ( x == 0 && y != 0)
    {
        cout << "It lies on the y-axis" << endl;
    }
    else if ( y == 0 && x != 0)
    {
        cout << "It lies on the x-axis" << endl;
    }
    else if ( x > 0 && y > 0)
    {
        cout << "It lies in the first quadrant" << endl;
    }
    else if ( x < 0 && y > 0)
    {
        cout << "It lies in the second quadrant" << endl;
    }
    else if ( x < 0 && y < 0)
    {
        cout << "It lies in the third quadrant" << endl;
    }
    else if (x > 0 && y < 0)
    {
        cout << "It lies in the fourth quadrant" << endl;
    }
    else 
    {
       cout << "Invalid output" << endl;
    }
    
    return 0;
}