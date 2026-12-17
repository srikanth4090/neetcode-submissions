class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod = 1, count_zeros = 0;
        for (int i {0};i<nums.size();i++)
        {
            if (nums[i] == 0)
                count_zeros++;
            else
                prod *= nums[i];
        }
        cout << "prod: " << prod << "count_zeros: " << count_zeros << endl;
        vector<int> res(nums.size(), 0);
        if (count_zeros > 1)
            return res;
        
        for (int i {0};i<res.size();i++)
        {
            if (count_zeros == 1) 
            {
                if (nums[i] != 0) 
                    res[i] = 0;
                else 
                    res[i] = prod;
            }
            else 
                res[i] = prod/nums[i];
        }
        return res;

    }
};
