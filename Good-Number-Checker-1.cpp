// Good Number Checker Problem:

// **Problem Statement**

// A number is *good* if **all** of the following conditions are satisfied:

// * it ends with the digit `9`.
// * it is not a multiple of `3`.

// using for loop:

#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        if (i % 10 == 9 && i % 3 != 0)
        {
            continue;
        }
        cout << i << endl;
    }
    return 0;
}

// using while loop:

#include <iostream>
using namespace std;

int main()
{
    int n, i = 1;
    cin >> n;
    while (i <= n)
    {
        if (i % 10 == 9 && i % 3 != 0)
        {
            i++;
            continue;
        }
        cout << i << endl;
        i++;
    }
    return 0;
}
