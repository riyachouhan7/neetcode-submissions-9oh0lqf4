class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int> ans;
        map<int, int> mp; // value -> index
        for(int i = 0; i < n; i++) {
            int complement = target - nums[i];
            if(mp.find(complement) != mp.end()) {
                ans.push_back(mp[complement]); // index of complement
                ans.push_back(i);              // current index
                break; // Stop after finding the first valid pair
            }
            mp[nums[i]] = i;
        }
        // sort(ans.begin(), ans.end()); // optional
        return ans;
    }
};

