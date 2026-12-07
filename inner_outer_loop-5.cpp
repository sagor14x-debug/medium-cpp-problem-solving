// inner loop and outer loop:

// for loop:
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

// while loop:

#include <iostream>
using namespace std;

int main()
{
    int week = 1;
    while (week <= 4)
    {
        cout << "week = " << week << '\n';
        int day = 1;
        while (day <= 7)
        {
            cout << "   day = " << day << '\n';
            day++;
        }
        week++;
    }
    return 0;
}