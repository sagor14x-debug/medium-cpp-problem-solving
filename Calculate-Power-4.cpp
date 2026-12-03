// Calculate Power:

// for loop:
#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;
    int result = 1;
    for (int i = 1; i <= b; i++)
    {
        result = result * a;
    }
    cout << result << endl;
    return 0;
}

// ==========================================================================

// while loop:

#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;
    int result = 1;
    int i = 1;
    while (i <= b)
    {
        i++;
        result = result * a;
    }
    cout << result << endl;
    return 0;
}