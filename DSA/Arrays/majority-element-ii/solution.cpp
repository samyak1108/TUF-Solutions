class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        unordered_map<int, int> mp;
        vector<int> ans;

        // Count frequency
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        // Find elements appearing more than n/3 times
        for (auto it : mp) {
            if (it.second > nums.size() / 3) {
                ans.push_back(it.first);
            }
        }

        return ans;
    }
};