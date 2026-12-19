#include <iostream>
using namespace std;

//Kadane's Algorithm
int subArraySum(vector<int> nums)
{
    int curSum = 0, maxSum = INT_MIN;

    for(int val : nums){
        curSum += val;
        maxSum = max(curSum, maxSum);
        if(curSum < 0){
            curSum = 0;
        }
    }
    return maxSum;
}

int main()
{

    vector<int> nums = {
        -8, -3, 4, -1, -2, 1, 5, -3,
        6, -9, 2, 7, -5, 4, -10, 8,
        -2, 3, -1, 6, -7, 5, -4, 9,
        -12, 6, -2, 4, -1, 3};

    cout << subArraySum(nums) << endl;
    return 0;

}