#include <iostream>
using namespace std;

int main(){
    int n;

    int product;

    cout << "Please enter a number : ";
    cin >> n;

    for(int i = 1; i <= n; i++){
        cout << product << " * " << i << endl;
        product *= i;
    }

    cout << n <<  " Factorial number is : " << product << endl;
    return 0;
}
 