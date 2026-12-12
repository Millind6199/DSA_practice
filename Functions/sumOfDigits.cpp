#include <iostream>
using namespace std;
int sumOfDigits(int num){
    int digiSum = 0;

    while(num > 0){
        int lastDig = num % 10;
        // cout << "lastDig : " << lastDig << endl;
        num /= 10;
        // cout << "num : " << num << endl;
        digiSum += lastDig;
        // cout << "digiSum : " << digiSum << endl;
    }

    return digiSum;

}
int main(){
    cout << "Total Sum of digits : " << sumOfDigits(3682) << endl;
    return 0;
}