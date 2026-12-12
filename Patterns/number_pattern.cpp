#include <iostream>
using namespace std;

int main(){
    int n;
    int num = 1;

    cout << "Please enter a number : ";
    cin >> n;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << num << " ";
            num++;
        }
        cout << endl;
    }

    cout << endl;
    cout << endl;
    cout << endl;

    for(int i = 0; i < n; i++){
        for(int j = 1; j < i+2; j++){
            cout << j << " ";
        }
        cout << endl;
    }
    return 0;
}