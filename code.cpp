#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> arr = { 3, -4, 5, 4, -1, 7, -8 };
    int n = arr.size();
    int maxSum = INT_MIN;

    for(int start = 0; start < n; start++){
        int curSum = 0;
        for(int end = start; end < n; end++){
            curSum += arr[end];
            maxSum = max(curSum, maxSum);
        }
    }
    cout << maxSum << endl;
    
    return 0;
}