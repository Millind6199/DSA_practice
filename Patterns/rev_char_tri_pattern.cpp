#include <iostream>
using namespace std;

int main(){
    int n;

    cout << "Please enter a number : ";
    cin >> n;

    
    for(int i = 0; i<n; i++){
        char ch = 'A';
        for(int j = i; j >= 0; j--){
            // cout << j;
            cout << (char)(ch + j) << " ";   
        }
        cout << endl;
    }

    return 0;
}