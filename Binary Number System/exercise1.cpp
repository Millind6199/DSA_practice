#include <iostream>
using namespace std;

//Figure out how to find if a number is power of 2 without any loop.

bool isNumberPowerOf2(int n){

    return  n > 0 && ((n & (n-1))) == 0;

    /*
        n = 32

        n > 0 = true

        n & (n - 1) = 32 & (32 -1) = 32 & 31 (Convert n and (n-1) in binary)
        100000 & 11111 = 000000

    */
}
int main(){
    int n = 50;
    cout << n << " is power of 2 : " << (isNumberPowerOf2(n) ? "Yes" : "No") << endl;
    return 0;
}
