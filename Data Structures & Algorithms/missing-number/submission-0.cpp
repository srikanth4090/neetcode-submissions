class Solution {
public:
    int missingNumber(vector<int>& nums) {
        /* Sol1:
        int len = nums.size();
        int sum = (len * (len+1))>>1;
        int i {0};
        int arr_sum {0};
        while (i < len)
        {
          arr_sum  += nums[i];
          i++;
        }
        return sum-arr_sum;
        */
        int res = 0, xor_p = 0, i = 0;
        for (i = 0;i<nums.size();i++)
        {
            res ^= nums[i];
            xor_p ^= i;
        }
        xor_p ^= i;
        return xor_p^res;
    }
};
