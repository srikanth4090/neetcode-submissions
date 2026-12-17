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
            int head = nums[i]+1;
            int len = 1;
            while (us.find(head) != us.end())
            {
                len++;
                head++;
            }
            max_seq = max(max_seq, len);
        }

        return max_seq;
    }
};
