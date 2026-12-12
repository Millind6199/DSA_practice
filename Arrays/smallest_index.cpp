#include <iostream>
using namespace std;

int main(){
    int nums[] = { 5, 15, 22, 1, -15, 24};
    int size = sizeof(nums) / sizeof(int);
    int smallest = INT_MAX;
    int largest = INT_MIN;
    int smallestIndex = 0;
    int largestIndex = 0;

    for(int i = 0; i < size; i++){
        // smallest = min(nums[i], smallest);
        // largest = max(nums[i], largest);

        if(nums[i] < smallest){
            smallest = nums[i];
            smallestIndex = i;
        }

        if(nums[i] > largest){
            largest = nums[i];
            largestIndex = i;
        }
    }

    cout << " Smallest index and value : " << smallestIndex << ", " << smallest << endl;
    cout << " Largest index and value : " << largestIndex << ", " << largest << endl;
    return 0;
}