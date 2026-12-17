class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        multiset<int> freq;
        vector<int> result;
        int max = INT_MIN;
        int i;
        for (i = 0; i < k; i++)
        {
            if (nums[i] > max)
                max = nums[i];
            freq.insert(nums[i]);
        }
        result.push_back(*freq.rbegin());
        if (i == nums.size())
            return result;
        for (; i < nums.size();i++)
        {
            freq.erase(freq.find(nums[i-k]));
            freq.insert(nums[i]);
            result.push_back(*freq.rbegin());
        }
        return result;
    }
};
