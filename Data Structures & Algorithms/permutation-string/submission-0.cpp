class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s2.size() < s1.size()) return false;
        vector<int> window(26,0), freq(26,0);
        int winlen = s1.size();
        for(auto x:s1)
            freq[x - 'a']++;

        for (int i {0};i < winlen;i++)
        {
            window[s2[i] - 'a']++;
        }
        if (freq == window) return true;

        for (int i =winlen; i < s2.size(); i++)
        {
            window[s2[i] - 'a']++;
            window[s2[i- winlen] - 'a' ]--;
            if (freq == window) return true;
        }

        return false;
    }
};
