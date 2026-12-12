#include <iostream>
using namespace std;

int factorial(int num){
    int factorial = 1;
    for(int i = 1; i <= num; i++){
        factorial *= i;
    }

    return factorial;
}

int nCr(int n, int r){
    int fact_n = factorial(n);
    int fact_r = factorial(r);
    int fact_nmr = factorial((n-r));

    return fact_n / (fact_r * fact_nmr);
}
int main(){

    int n = 8;
    int r = 2;
    cout << "nCr : " << nCr(n, r) << endl;

    return 0;
}