#include <iostream>
using namespace std;

void bitwiseOperators(int a, int b){
    cout << "Bitwise AND(&) Operator : " << (a & b) << endl; // 0 & 0 = 0, 1 & 0 = 0, 0 & 1 = 0, 1 & 1 = 1

    cout << "Bitwise OR(|) Operator : " << (a | b) << endl; // 0 | 0 = 0, 1 | 0 = 1, 0 | 1 = 1, 1 | 1 = 1

    cout << "Bitwise XOR(^) Operator : " << (a ^ b) << endl;// 0 ^ 0 = 0, 1 ^ 0 = 1, 0 ^ 1 = 1, 1 ^ 1 = 0

    cout << "Bitwise Left Shift(<<) Operator : " << (b << 2) << endl;
    /*  Example :
     if n = 10
     10 = 1010(Binary Conversion)

     n << 2 = 101000 -> Shift 2 places to left _ _ 1 0 1 0 and add 0 in blank space.
     
     101000 = 40 (Decimal value)

     Trcik : a << b = a * 2's powre b
    */

    cout << "Bitwise Right Shift(>>) Operator : " << (b >> 1) << endl; 
     /*  Example :
     if n = 10
     10 = 1010(Binary Conversion)

     n << 2 = 0010 -> Shift 2 places to right 1 0 1 0 _ _ and remove last 2 value in actual value.
     
     001010 = 2 (Decimal value)

     Trcik : a >> b = a / 2's powre b
    */
}

int main(){
    int a = 6, b = 10;
    bitwiseOperators(a, b);
    return 0;
}