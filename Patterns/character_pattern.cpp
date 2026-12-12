#include <iostream>
using namespace std;

int main(){
    int n;
    
    cout << "Please enter a number : ";
    cin >> n;

    
    for(int i = 0; i < n; i++){
        char ch = 'A';
        for(int j=0; j < i+1; j++){
            cout << (char)(ch+i) << " ";
        }

        cout << endl;
    }
    return 0;
}