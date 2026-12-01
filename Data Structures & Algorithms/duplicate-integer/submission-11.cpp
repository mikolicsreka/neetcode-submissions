class Solution {
public:
    bool compare(vector<int>& nums, int index)
    {
        for(int i = index; i < nums.size(); i++)
        {
            if(i != index && nums[index] == nums[i] )
            {
                return true;
            }
        }
        return false;
    }
 
    bool hasDuplicate(vector<int>& nums) {
        if(nums.size() < 2)
        {
            return false;
        }
        // std::sort(nums.begin(), nums.end());
        // for(int i = 0; i < nums.size(); i++)
        // {
        //     if(compare(nums, i) == true)
        //     {
        //         return true;
        //     }
        // }

        std::unordered_set<int> set;
        for(int i = 0; i < nums.size(); i++)
        {
            if(!set.insert(nums[i]).second)
            {
                return true;
            }
        }
        return false;
    }
};