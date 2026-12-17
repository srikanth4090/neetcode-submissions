class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int size = s.size();
        vector<int> lastindex(256, -1);
        int left = 0, max_len = 0;
        for (int right=0; right<size; right++)
        {
            char c = s[right];
            if (lastindex[c] >= left)
            {
                left = lastindex[c]+1;
            }
            lastindex[c] = right;
            max_len = max(max_len, right-left+1);
        }
        return max_len;        
    }
};
