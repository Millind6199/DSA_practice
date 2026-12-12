#include <iostream>
using namespace std;

int main(){
    int input;
    int sum = 0;

    cout << "Please enter one number : ";
    cin >> input;

    for(int i = 0; i <= input; i++ ){
        if(i % 2!= 0){
            cout << i;
            sum += i;
        }
    }
    cout << "Total sum of odd numbers till by for loop " << input << " : " << sum << endl;

    int i = 0;
    int sum1 = 0;
    while( i <= input){
        if(i % 2!= 0){
            cout << i;
            sum1 += i;
        }
        i++;
    }
    cout << "Total sum of odd numbers till by while loop " << input << " : " << sum1 << endl;

    int sum2 = 0;
    for(int i = 0; i <= input; i++ ){
        if(i % 2 == 0){
            cout << i;
            sum2 += i;
        }
    }
    cout << "Total sum of even numbers till by for loop " << input << " : " << sum2 << endl;

    int j = 0;
    int sum3 = 0;
    while( j <= input){
        if(j % 2 == 0){
            cout << j;
            sum3 += j;
        }
        j++;
    }
    cout << "Total sum of even numbers till by while loop " << input << " : " << sum3 << endl;

    
    return 0;
}