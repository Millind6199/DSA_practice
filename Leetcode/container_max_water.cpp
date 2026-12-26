#include <iostream>
#include <vector>
using namespace std;

int maxArea(vector<int> &height)
{
    int n = height.size(), maxWater = 0, left = 0, right = n - 1;

    while (left < right)
    {
        int area = (right - left) * min(height[left], height[right]);

        maxWater = max(maxWater, area);
        if(height[left] < height[right]){
            left++;
        }else{
            right--;
        }
        
    }
    return maxWater;
}

int main()
{
    vector<int> height = {1,8,6,2,5,4,8,3,7};

    cout << maxArea(height) << endl;

    return 0;
}