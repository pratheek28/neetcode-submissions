class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> mp;

        for (int num : nums) {
            mp[num]++;
        }

        vector<int> res;
        int threshold = nums.size() / 3;

        for (const auto& pair : mp) {
            if (pair.second > threshold) res.push_back(pair.first);
        }

        return res;
    }
};