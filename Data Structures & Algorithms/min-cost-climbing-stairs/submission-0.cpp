class Solution {
public:
    int solve(int i, vector<int>& cost, vector<int>& dp) {
        if (i < 0) return 0;
        // if (i == 0 || i == 1) return cost[i];
        if (dp[i] != -1) return dp[i];

        // Cost to reach step i is its cost + min(cost from i-1 or i-2)
        return dp[i] = cost[i] + min(solve(i - 1, cost, dp), solve(i - 2, cost, dp));
    }

    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n, -1);

        // We can either reach the top from step n-1 or n-2
        return min(solve(n - 1, cost, dp), solve(n - 2, cost, dp));
    }
};
