class Solution {
public:
    int maxProfit(vector<int>& prices) 
    {
        int buy = prices[0], maxprofit = 0;
        for (int i = 1; i < prices.size();i++)
        {
            int currprofit = prices[i] - buy;
            maxprofit = max(currprofit, maxprofit);
            buy = min(buy, prices[i]);
        }
        return maxprofit;
    }
};
