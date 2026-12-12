#include <iostream>
using namespace std;

int sumOfArray(int arr[], int size){
    int sum = 0;
    for(int i = 0; i < size; i++){
        sum += arr[i];
    }
    return sum;
}

int productOfArray(int arr[], int size){
    int product = 1;
    
    for(int i = 0; i < size; i++){
        product *= arr[i];
    }
    return product;
}

int main(){
    int arr[] = {4, 2, 7, 8, 1, 2, 5};
    int size = sizeof(arr) / sizeof(int);

    cout << "sumOfArray = " << sumOfArray(arr, size) << endl;
    cout << "productOfArray = " << productOfArray(arr, size) << endl;
    return 0;
}