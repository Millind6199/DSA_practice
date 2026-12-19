#include <iostream>
#include <vector>
using namespace std;

vector<int> twosum(vector<int> &nums, int target)
{
    int n = nums.size();

    vector<pair<int, int>> arr;

    for (int i = 0; i < n; i++){
        arr.push_back({nums[i], i});
    }
    sort(arr.begin(), arr.end());

    int left = 0;
    int right = n - 1;

    while (left < right){
        int sum = arr[left].first + arr[right].first;

        if (sum == target){
            return {arr[left].second, arr[right].second};
        }

        else if (sum < target){
            left++;
        }

        else{
            right--;
        }
    }

    return {};
}

int main()
{

    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> newNums = twosum(nums, target);

    for (int val : newNums)
    {
        cout << val << endl;
    }

    return 0;
}

// int n = nums.size();
// vector<int> answer;
// for(int start = 0; start < n; start++){
//     for(int end = start+1; end < n; end++){
//         if(nums[start] + nums[end] == target){
//             answer.push_back(start);
//             answer.push_back(end);
//             return answer;
//         }
//     }
// }
// return answer;

// int i = 0, j = nums.size() - 1;
// vector<int> answer;
//     while(i <= j){
//         int pairSum = nums[i] + nums[j];
//         if(pairSum < target){
//             i++;
//         }else if(pairSum > target){
//             j--;
//         }else{
//             answer.push_back(i);
//             answer.push_back(j);
//             return answer;
//         }
//     }
// return answer;