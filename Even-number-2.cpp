// Even Number not use any if condition:

// for loop:
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    for (int i = 2; i <= n; i += 2)
    {
        cout << "Even Number is =>> " << i << endl;
    }

    return 0;
}



// while loop:
#include <iostream>
using namespace std;

int main()
{
    int n;
    int i = 2;
    cin >> n;
    while (i <= n)
    {
        cout << "Even Number is: " << i << endl;
        i += 2;
    }

    return 0;
}