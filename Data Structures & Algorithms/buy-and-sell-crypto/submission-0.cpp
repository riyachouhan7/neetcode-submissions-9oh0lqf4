class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int buy = prices[0];
        int sell = 0;
        int profit = 0;

        for(int i=1;i<n;i++) {
            sell = prices[i]-buy;
            profit = max(profit, sell);
            buy = min(buy, prices[i]);
        }
        return profit;
    }
};
