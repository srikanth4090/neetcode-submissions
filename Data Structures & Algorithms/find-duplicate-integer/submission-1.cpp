class Solution {
public:
    int findDuplicate(vector<int>& nums) 
    {
        int x;
        for (int i = 0; i < nums.size(); i++)
        {
            x = abs(nums[i]);
            if (nums[x] < 0)
                break;
            nums[x] *= -1;
        }
        return x;
        
    }
};
