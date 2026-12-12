#include <iostream>
using namespace std;

void swapMinMax(int arr[], int size){

    int smallest = INT_MAX;
    int largest = INT_MIN;

    int smallestIndex = 0;
    int largestIndex = 0;

    for(int i = 0; i < size; i++){
        if(arr[i] < smallest){
            smallest = arr[i];
            smallestIndex = i;
        }
        if(arr[i] > largest){
            largest = arr[i];
            largestIndex = i;
        }
    }

    if(smallestIndex > largestIndex){
        swap(arr[largestIndex], arr[smallestIndex]);
    }else{
        swap(arr[smallestIndex], arr[largestIndex]);
    }
}

int main(){
    int arr[] = {4, 2, 7, 8, 1, 2, 5};
    int size = sizeof(arr) / sizeof(int);

    swapMinMax(arr, size);
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}