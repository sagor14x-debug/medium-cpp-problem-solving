// inner loop and outer loop using for and while both:

#include <iostream>
using namespace std;

int main()
{
    for (int week = 1; week <= 4; week++)
    { // outer loop
        cout << "week = " << week << endl;
        cout << "--------" << endl;
        int day = 1;
        while (day <= 7) // inner loop
        {
            cout << "   day = " << day << endl
                 << endl;
            day++;
        }
    }
    return 0;
}