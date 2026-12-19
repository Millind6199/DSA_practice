#include <iostream>
#include <vector>
using namespace std;

// Moore's Algorithm
int majorityElement(vector<int> nums){
    int freq = 0, ans = 0;
    for(int i = 0; i < nums.size(); i++){
        if(freq == 0){
            ans = nums[i];
        }
        if(ans == nums[i]){
            freq++;
        }else{
            freq--;
        }
    }
    return ans;

    //Most Optimized solution but not Moore's
    /*
        sort(nums.begin(), nums.end());
        return nums[nums.size()/2];
    */
}

int main(){
    vector<int> nums = {2, 2, 1, 1, 1, 2, 1};

    cout << majorityElement(nums) << endl;

    return 0;
}