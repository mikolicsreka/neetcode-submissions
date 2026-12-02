class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (const string& str : strs)
        {
            string key = str;
            std::sort(key.begin(), key.end());

            groups[key].push_back(str);
        }

        vector<vector<string>> res;

        for (auto& [key, values] : groups)
        {
            res.push_back(std::move(values));
        }

        return res;
    }
};