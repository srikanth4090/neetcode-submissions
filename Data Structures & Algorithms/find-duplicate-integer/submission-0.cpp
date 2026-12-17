class Solution {
public:
    int findDuplicate(vector<int>& nums) 
    {
        int x;
        for (int i = 0; i < nums.size(); i++)
        {
            x = nums[i];
            if (nums[abs(x)] < 0)
                break;
            nums[abs(x)] *= -1;
        }
        return abs(x);
        
    }
};
