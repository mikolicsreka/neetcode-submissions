class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0)
        {
            return 0;
        }

        vector<int> seqs;
        sort(nums.begin(), nums.end());

        int result = 1;

        for(int i = 0; i < nums.size()-1; i++)
        {
            if((nums[i] + 1) == nums[i+1])
            {
                result += 1;
            }
            else if((nums[i] + 1) < nums[i+1])
            {
                seqs.push_back(result);
                result = 1;
            }
        }

        seqs.push_back(result);
        sort(seqs.begin(), seqs.end());

        return seqs.back();
    }
};