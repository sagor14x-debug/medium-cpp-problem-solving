// inner loop and outer loop:

#include <iostream>
using namespace std;

int main()
{
    for (int week = 1; week <= 4; week++)
    { // outer loop
        cout << "week = " << week << endl;
        cout << "--------" << endl;
        for (int day = 1; day <= 7; day++)
        { // inner loop
            cout << "   day = " << day << endl
                 << endl
                 << endl;
        }
    }
    return 0;
}