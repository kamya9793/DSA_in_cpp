#include <iostream>
using namespace std;

int main() {
    int unit;
    cout << "Enter the unit: ";
    cin >> unit;
    int bill = 0;
    
    if ( unit <= 0 ){
        cout << "Invalid unit" << endl;
    }
    else if (unit <= 100 )
    {
       bill = unit * 5; 
    }
    else if (unit <= 200)
    {
        bill = (100 * 5) + (unit - 100) * 7;
    }
    else if (unit <= 300)
    {
        bill = (100 * 5) + (100 * 7) + (unit - 200) * 10;
    }
    else
    {
        bill = (100 * 5) + (100 * 7) + (100 * 10) + (unit - 300) * 15;
    }
       cout << "Electricity Bill: " << bill << endl;
    
    return 0;
}