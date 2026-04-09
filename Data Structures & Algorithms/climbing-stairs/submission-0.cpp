class Solution {
public:
    vector<int> dp;
    int help(int n, int i) {
        if (i >= n) return i == n;
        if (dp[i] != -1) return dp[i];
        return dp[i] = help(n, i + 1) + help(n, i + 2);
    }
    int climbStairs(int n) {
        dp.resize(n, -1);
        return help(n, 0);
    }
};
