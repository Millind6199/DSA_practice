#include <iostream>
using namespace std;

int main(){ 
    int n;

    cout << "Please enter a number : ";
    cin >> n;

    for(int i = 1; i <= n; i++){
        if(i % 3 == 0){
            cout << i << " is divided by 3" << endl;
        }
    }

    return 0;
}