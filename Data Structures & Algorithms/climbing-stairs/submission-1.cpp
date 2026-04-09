class Solution {
public:
    // vector<int> dp;
    int help(int n, int i, vector<int>&dp) {
        if (i >= n) return i == n;
        if (dp[i] != -1) return dp[i];
        return dp[i] = help(n, i + 1,dp) + help(n, i + 2,dp);
    }
    int climbStairs(int n) {
        vector<int> dp(n,-1);
        return help(n, 0, dp);
    }
};
