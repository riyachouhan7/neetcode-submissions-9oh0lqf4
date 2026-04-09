class Solution {
public:
    vector<vector<int>> dp;
    bool helper(int i, int j, string &s)
    {
        if(i >= j) return 1;
        if(dp[i][j] != -1) return dp[i][j];
        if(s[i]==s[j])
        {
            return dp[i][j] = helper(i+1, j-1, s);
        }
        return dp[i][j] = 0;
    }
    int countSubstrings(string s) {
        int n = s.size();
        int count = 0;
        dp = vector<vector<int>>(n+1, vector<int>(n+1, -1));
        for(int i=0;i<n;i++)
        {
            for(int j=i;j<n;j++)
            {
                if(helper(i, j, s))
                {
                    count++;
                }
            }
        }
        return count;
    }
};

// class Solution {
// public:
//     vector<vector<int>> dp;
//     bool helper(int i, int j, string &s)
//     {
//         if(i >= j) return 1;
//         if(dp[i][j] != -1) return dp[i][j];
//         if(s[i]==s[j])
//         {
//             return dp[i][j] = helper(i+1, j-1, s);
//         }
//         return dp[i][j] = 0;
//     }
//     string longestPalindrome(string s) {
//         int n = s.size();
//         int maxLen = 0;
//         int startingPoint = 0;
//         dp = vector<vector<int>>(n+1, vector<int>(n+1, -1));
//         for(int i=0;i<n;i++)
//         {
//             for(int j=i;j<n;j++)
//             {
//                 if(helper(i, j, s))
//                 {
//                     if(j-i+1 > maxLen)
//                     {
//                         maxLen = j-i+1;
//                         startingPoint = i;
//                     }
//                 }
//             }
//         }
//         return s.substr(startingPoint, maxLen);
//     }
// };