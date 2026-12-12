#include <iostream>
using namespace std;

int main(){

    int n;
    bool isPrime = true;

    cout << "Please enter a number : ";
    cin >> n;

    for(int i = 2; i < n; i++){
        if(n % i == 0){
            isPrime = false;
            break;
        }
    }

    if(isPrime){
        cout << "This number is a prime number";
    }else{
        cout << "This number is not a prime number";
    }
    return 0;
}