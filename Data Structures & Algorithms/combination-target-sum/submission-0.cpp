class Solution {
public:
    void help(int ind, int target, vector<int> &ds, vector<int> &candidates, vector<vector<int>> &ans)
    {
        if(ind == candidates.size())
        {
            if(target == 0)
            {
                ans.push_back(ds);
            }
            return;
        }
        if(candidates[ind] <= target)
        {
            ds.push_back(candidates[ind]);
            help(ind, target - candidates[ind], ds, candidates, ans);
            ds.pop_back();
        }
        help(ind + 1, target, ds, candidates, ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target)
    {
        vector<vector<int>> ans;
        vector<int> ds;
        help(0, target, ds, candidates, ans);
        return ans;
    }
};
