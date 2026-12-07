// star:

// pattern-1:
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n; // take the number of lines as input
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout << "*";
        }
        cout << '\n';
    }
    return 0;
}


// pattern-2:

#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    for(int i = 1; i <= n; i++){
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}

// pattern-3:

