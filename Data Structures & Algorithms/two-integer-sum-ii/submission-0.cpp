class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int i = 0, j = n - 1;  // Start two pointers from both ends
        while(i < j) {
            int sum = numbers[i] + numbers[j];
            if(sum == target) {
                // Return 1-indexed positions
                return {i + 1, j + 1};
            }
            else if(sum < target) {
                i++;  // Need bigger sum
            }
            else {
                j--;  // Need smaller sum
            }
        }
        return {};  // Won’t be reached since one solution always exists
    }
};
