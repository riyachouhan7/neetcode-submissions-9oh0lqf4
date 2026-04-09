class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int,int> mp;
        for(auto it1: nums) 
        {
            mp[it1]++;
        }
        for(auto it2: mp)
        {
            if(it2.second>1) return true;
        }
        return false;
    }
};
