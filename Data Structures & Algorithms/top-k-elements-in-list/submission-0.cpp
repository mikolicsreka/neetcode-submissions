class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> groups;
        vector<int> sub;

        for (int i = 0; i < nums.size(); i++) {
            sub.push_back(nums[i]);

            if (i == nums.size() - 1 || nums[i] != nums[i + 1]) {
                groups.push_back(sub);
                sub.clear();
            }
        }

        sort(groups.begin(), groups.end(),
            [](const vector<int>& a, const vector<int>& b) {
                return a.size() > b.size();
            });

        vector<int> result;
        for (int i = 0; i < k; i++) {
            result.push_back(groups[i][0]);
        }

        return result;
    }
};
