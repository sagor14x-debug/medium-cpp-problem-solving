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


// another solution:

#include<iostream>
using namespace std;

int main() {
  int n; cin >> n;
  for (int i = 1; i <= n; i++) {
    int last_digit = i % 10;

    // one way to solve this problem, but it doesn't use 'continue'
    // if ((last_digit == 9) && (i % 3 != 0)) {
    //   cout << i << '\n';
    // }

    if (last_digit != 9) { // do not go further if the last digit is not 9
      continue;
    }
    if (i % 3 == 0) { // do not go further if i is a multiple of 3
      continue;
    }

    // now we are sure that i is a good number
    cout << i << '\n';
  }
  return 0;
}
