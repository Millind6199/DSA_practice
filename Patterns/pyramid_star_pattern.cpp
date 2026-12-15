#include <iostream>
using namespace std;

int main(){
    int n;

    cout << "Enter a number : ";
    cin >> n;

    for(int i = 0; i < n; i++){

        //Spaces before pyramid
        for(int j = 0; j  < (n-i-1); j++){
            cout << " ";
        }

        //Left Side of pyramid
        for(int j = 0; j < i+1; j++){
            cout << "*";
        }

        // Right side of pyramid
        for(int j = i; j > 0; j--){
            cout << "*";
        }

        cout << "\n";
    }
    return 0;
}

/* 

Pyramid

   *
  ***
 *****
*******

*/