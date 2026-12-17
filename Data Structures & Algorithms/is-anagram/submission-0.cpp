class Solution {
public:
    bool isAnagram(string s, string t) {
        /* SOLUTION 1: O(nlog(n))
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        if (s == t)
        {
            return true;
        }
        return false;
        */
        int arr[26] = {0};
        int i;
        //std::fill_n(arr,26,-1);
        for (auto x:s)
        {
            i = x - 'a';
            arr[i]++;
        }
        for (auto x:t)
        {
            i = x - 'a';
            arr[i]--;
        }
        for (i=0;i<26;i++)
        {
            if (arr[i] != 0)
            {
                return false;
            }
        }
        return true;
    }
};
