class Solution {
public:
    void help(int ind, vector<int>& nums, vector<vector<int>>& ans, vector<int>& ds)
    {
        if(ind == nums.size())
        {
            ans.push_back(ds);
        }
        else 
        {
            ds.push_back(nums[ind]);
            help(ind+1, nums, ans, ds);
            ds.pop_back();
            help(ind+1, nums, ans , ds);
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> ds;
        help(0, nums, ans, ds);
        return ans;
    }
};
