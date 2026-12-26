#include <iostream>
#include <vector>
using namespace std;

int maxProfit(vector<int> &prices)
{
    int maxProfit = 0;
    int buy = prices[0];
    for (int i = 0; i < prices.size(); i++)
    {
        if (prices[i] > buy)
        {
            maxProfit = max(maxProfit, (prices[i] - buy));
        }
        buy = min(buy, prices[i]);
    }
    return maxProfit;
}

int main()
{
    vector<int> prices = {7, 1, 5, 3, 6, 4};
    cout << maxProfit(prices) << endl;
    return 0;
}