class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int res = 1;
        set<int> zeros;
        for(int i =0; i < nums.size(); i++)
        {
            if(nums[i] == 0)
            {
                zeros.insert(i);
            }
            else
            {
                res *= nums[i];
            }
        }

        vector<int> result(nums.size());
        for(int i =0; i < nums.size(); i++)
        {
            if(zeros.size() > 1)
            {
                result[i] = 0;
            }
            else if(zeros.size() > 0)
            {
                if(zeros.contains(i))
                {
                    result[i] = res;
                }
                else
                {
                    result[i] = 0;
                }
            }
            else
            {
                result[i] = (res / nums[i]);
            }
        }
        return result;
    }
};
