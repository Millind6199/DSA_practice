#include <iostream>
using namespace std;

int main(){
    int n;

    cout << "Please enter a number : ";
    cin >> n;
    
    for(int i = 0; i < n; i++){
        // Spaces before pattern
        for(int j = 0; j < (i+1); j++){
            cout << " ";
        }

        //Left side of pattern
        for(int j = (n-i); j > 0; j--){
            cout << "*";
        }

        // Right side of pattern
        for(int j = 0; j < (n - i - 1); j++){
            cout << "*";
        }

        cout << "\n";
    }
    
    return 0;
}

/*
Inverted pyramid

*******
 *****
  ***
   *
   

****|***
 ***|**
  **|*
   *|
*/