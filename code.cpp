#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> arr = { 10, 20, 30, 40};

    arr[5] = 60;
    arr[1] = 22;

    cout << "Print by for loop : ";
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }

    cout << endl;

    cout << "Print by for each loop : ";
    for(int val : arr){
        cout << val << " ";
    }
    cout << endl;
    return 0;
}