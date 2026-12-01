class Solution {
public:
    bool compare(vector<int>& nums, int index, int capacity)
    {
        if(capacity/2 < index)
        {
        for(int i = index; i < nums.size(); i++)
        {
            if(i != index && nums[index] == nums[i] )
            {
                return true;
            }
        }
        for(int i = 0; i < index; i++)
        {
            if(i != index && nums[index] == nums[i] )
            {
                return true;
            }
        }
        } 
        else {
        for(int i = 0; i < index; i++)
        {
            if(i != index && nums[index] == nums[i] )
            {
                return true;
            }
        }
                for(int i = index; i < nums.size(); i++)
        {
            if(i != index && nums[index] == nums[i] )
            {
                return true;
            }
        }
        }
        return false;
    }
    bool hasDuplicate(vector<int>& nums) {
        if(nums.size() < 2)
        {
            return false;
        }
        int capacity = nums.size();
        for(int i = 0; i < nums.size(); i++)
        {
            if(compare(nums, i, capacity) == true)
            {
                return true;
            }
        }
        return false;
    }
};