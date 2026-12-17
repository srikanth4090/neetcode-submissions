class Solution {
public:
    int maxSubArray(vector<int>& nums) 
    {
        int endsum = nums[0], maxsum = nums[0];
        for (int i = 1; i < nums.size();i++)
        {
            endsum = max(nums[i], endsum+nums[i]);
            maxsum = max(endsum, maxsum);
        }
        return maxsum;

    }
};
