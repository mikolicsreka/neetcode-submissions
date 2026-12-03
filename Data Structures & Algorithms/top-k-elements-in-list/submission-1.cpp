class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;

        for (int num : nums) {
            freq[num]++;
        }

        // buckets[count]: a count alkalommal előforduló számok
        vector<vector<int>> buckets(nums.size() + 1);

        for (const auto& [num, count] : freq) {
            buckets[count].push_back(num);
        }

        vector<int> result;
        result.reserve(k);

        for (int count = static_cast<int>(nums.size()); count > 0; --count) {
            for (int num : buckets[count]) {
                result.push_back(num);

                if (result.size() == k) {
                    return result;
                }
            }
        }

        return result;
    }
};
