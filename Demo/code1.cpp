#include <iostream>
using namespace std;

int main(){
    char ch;
    cout << "enter character only: ";
    cin >> ch;

    if(ch >= 'A'  && ch <= 'Z'){
        cout << "uppercase\n";
    } else {
        cout << "lowercase\n";
    }

    cout << "character's integer value : " << (int)ch << endl;

    cout << (ch % 2 != 0 ? "Odd" : "Even") << endl;

    return 0;
}