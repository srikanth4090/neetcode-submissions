class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int size = s.length();//"ab|cdbae" (a,0)(b,1)(c,2)(d,3);l=2, 4(b,4);(a,0)(a,0)
        unordered_map<char, int> lastindex;
        int max_len = 0, win_st = 0, left = 0, right = 0;
        for (int right {0}; right < size; right++)
        {
            char c = s[right];
            if (lastindex.count(c) and lastindex[c] >= left)
            {
                left = lastindex[c] + 1;
                win_st = right;
            }
            lastindex[c] = right;
            max_len = max(max_len, right-left+1);
        }
        return max_len;
    }
};
