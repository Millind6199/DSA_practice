#include <iostream>
using namespace std;

bool primeNumber(int num){

    bool isPrime = false;
    for(int i = 2; i < num; i++){
        if(num % i != 0){
            isPrime = true;
        }else{
            isPrime = false;
            break;
        }
    }

    return isPrime;
}

void printAllPrimeNumber(int n){

    for(int i = 1; i <= n; i++){
        if( i == 1){
            cout << i << " is factorial number." << endl;
        }
        else if(primeNumber(i)){
            cout << i << " is factorial number." << endl;
        }
    }
}

void fibonacci(int n){
    //print nth Fibonacci
    int prev2 = 0;
    int prev1 = 1;

    for(int i = 0; i < n; i++){
        cout << prev2 << " " << endl;
        int newFib = prev2 + prev1;
        // cout << newFib << " ";

        prev2 = prev1;
        // cout << prev2 << " ";

        prev1 = newFib;
        // cout << prev1 << " ";
        // cout << prev2 << " -> " << prev1 << endl;
    }
}

int main(){

    int n = 10;
    cout << "Is this Prime Number : " << (primeNumber(n) ? "Yes" : "No") << endl;

    printAllPrimeNumber(n);
    fibonacci(n);

    return 0;
}