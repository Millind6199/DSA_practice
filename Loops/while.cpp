#include <iostream>
using namespace std;

int main(){
    int count;
    int i = 1;

     cout << "Enter count to print * : ";
     cin >> count;

     while ( i <= count){
        int j = 1;
        while(j <= i){
            cout << "*";
            j++;
        }
        cout << " \n";
        i++;
     }
    return 0;
}