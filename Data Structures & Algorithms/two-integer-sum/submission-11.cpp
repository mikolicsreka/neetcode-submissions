class Solution {
public:
    int isTargetSum(const vector<int>& nums, int target, int index)
    {
        for(int i = index+1; i < nums.size(); i++)
        {
            if(nums[i]+nums[index] == target)
                return i;
        }
        return -1;
    }
    vector<int> twoSum(vector<int>& nums, int target) {
        // for(int i =0; i<nums.size(); i++)
        // {   
        //     int j = isTargetSum(nums, target, i);
        //     if(j != -1)
        //     {
        //         return vector<int>{i,j};
        //     }
        // }
        // return {};

        unordered_map<int,int> map_{}; //num, index
        for(int i =0; i<nums.size(); i++)
        {   
            int b = target - nums[i];
            
            if(map_.contains(b))
            {
                return vector<int>{map_.find(b)->second, i};
            }
            else
            {
                map_.insert({nums[i], i});
            }
        }
        return {};
    }
};
