class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minh;
        // priority_queue < pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>> > minh;
        unordered_map<int,int> mp;
        vector <int> v;
        for(auto it: nums)
        {
            mp[it]++;
        }
        for(auto i = mp.begin(); i!=mp.end(); i++)
        {
            minh.push({i->second, i->first});
            if(minh.size() > k)
            {
                minh.pop();
            }
        }
        while(minh.size()>0)
        {
            v.push_back(minh.top().second);
            minh.pop();
        }
        return v;
    }
};
