// Book Age and Catalog Code Generator:


#include <iostream>
#include <string>
using namespace std;

int main() {
    string title;
    int publication_year, current_year;

    getline(cin, title);
    cin >> publication_year;
    cin >> current_year;

    int age_of_book = current_year - publication_year;

    string catalog_code = title.substr(0, 3) +
                          to_string(publication_year).substr(2, 2);

    cout << "Age: " << age_of_book << endl;
    cout << "Code: " << catalog_code << endl;

    return 0;
}
