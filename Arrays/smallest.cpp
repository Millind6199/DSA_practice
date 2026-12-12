#include <iostream>
using namespace std;

int main(){
    int nums[] = { 5, 15, 22, 1, -15, 24};
    int size = sizeof(nums) / sizeof(int);
    int smallest = INT_MAX;
    int largest = INT_MIN;

    for (int i = 0; i < size; i++){
        if(nums[i] < smallest){
            smallest = nums[i];
        }

        if(nums[i] > largest){
            largest = nums[i];
        }

    }

    cout << "Smallest number of array : " << smallest << endl;
    cout << "Largest number of array : " << largest << endl;
    return 0;
}