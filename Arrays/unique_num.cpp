#include <iostream>
using namespace std;

void uniqueNumber(int arr[], int size){
    int uniqueArray[] = {};
    int uniqueArraySize = uniqueArraySize = sizeof(uniqueArray) / sizeof(int);
    for(int i = 0; i < size; i++){
        bool isUnique = false;
        for(int j = 0; j < size; j++){
            // cout << "i != j = " << i << " != " << j <<  " = " << (i != j ? "True" : "False") << endl;
            // cout << "arr[i] == arr[j] = " << arr[i] << " == " << arr[j] << " = " <<  (arr[i] == arr[j] ? "True" : "False") << endl;
            if(arr[i] != arr[j]){
                isUnique = true;
            }else if(i != j && arr[i] == arr[j]){
                isUnique = false;
                break;
            }
            // cout << endl;
            // cout << endl;
        }
        if(isUnique){
            uniqueArray[uniqueArraySize] = arr[i];
            cout << "unique number = " << uniqueArray[uniqueArraySize] << endl;
        }
    }
    cout << endl;
}


int main(){
    int arr[] = {1, 2, 3, 1, 2, 3, 4, 5, 6, 6, 7, 8, 8};
    int size = sizeof(arr) / sizeof(int);

    uniqueNumber(arr, size);
    return 0;
}