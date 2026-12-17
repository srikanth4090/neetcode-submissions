class Solution {
public:
    bool canJump(vector<int>& nums) 
    {
        int true_index = nums.size()-1;
        for (int currindex = nums.size()-2; currindex >= 0; currindex--)
        {
            if ((nums[currindex] + currindex) >= true_index)
            {
                true_index = currindex;
            }
        }
        return (true_index == 0);
    }
};
