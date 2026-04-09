class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector<vector<string>> ans;
        map<string, vector<string>> mp;
        string temp;
        for(auto i : strs)
        {
            temp = i;
            sort(i.begin(), i.end());
            mp[i].push_back(temp);
        }
        for(auto it: mp)
        {
            ans.push_back(it.second);
        }
        return ans;
    }
};
