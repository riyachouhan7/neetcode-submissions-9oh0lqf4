class Solution {
    /**
     * @param {number[]} prices
     * @return {number}
     */
    maxProfit(prices) {
        const n = prices.length;
        let sell = 0;
        let buy = prices[0];
        let profit = 0;

        for(const price of prices)
        {
            sell = price - buy;
            profit = Math.max(profit, sell);
            buy = Math.min(buy, price);
        }
        return profit;
    }
}
