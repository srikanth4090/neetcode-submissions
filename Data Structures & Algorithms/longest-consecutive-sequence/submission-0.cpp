class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> us;
        int size = nums.size();
        int max_seq = 0;
        for (int i {0};i < size;i++)
        {
            us.insert(nums[i]);
        }
        for (int i = 0; i < size;i++)
        {
            if (us.find(nums[i]-1) != us.end())
            {
                continue;
            }

            int j = 0;
            int head = nums[i]+1;
            int len = 1;
            while (j < (size - 1))
            {
                if (us.find(head) != us.end())
                {
                    len++;
                    head++;
                }
                j++;
            }
            max_seq = max(max_seq, len);
        }

        return max_seq;
    }
};
