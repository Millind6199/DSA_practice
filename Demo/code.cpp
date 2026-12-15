#include <iostream>
using namespace std;

int main(){
    double a;
    double b;

    // int abc = 10;
    //float xyz = 10.3454f;

    // cout << "Division = " << (abc / 0) << "\n"; // Gives me error

    // cout << "Division = " << (xyz / 0) << "\n"; // Gives me infinity
 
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