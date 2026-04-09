class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int,int> mp;
        for(auto it: nums) 
        {
            mp[it]++;
        }
        for(auto pair: mp)
        {
            if(pair.second>1) return true;
        }
        return false;
    }
};
