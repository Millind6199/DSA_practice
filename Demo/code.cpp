#include <iostream>
using namespace std;

int main(){
    double a;
    double b;

    cout << "Please enter value: ";
    cin >> a;

    cout << "Please enter value: ";
    cin >> b;

    cout << "Sum = " << (a + b) << endl;
    cout << "Diff = " << (a - b) << endl;
    cout << "Product = " << (a * b) << endl;
    cout << "Division = " << (a / b) << endl;
    
    return 0;
}