class Solution {
public:
    string minWindow(string s, string t) {
        if (s.size() < t.size()) return "";

        vector<int> need(128, 0), have(128, 0);
        for (char c : t) need[c]++;

        int required = t.size();
        int left = 0, minlen = INT_MAX, start = 0;

        for (int right = 0; right < s.size(); right++) {
            char c = s[right];
            if (need[c] > 0) {
                have[c]++;
                if (have[c] <= need[c]) required--;
            }

            while (required == 0) {
                if (right - left + 1 < minlen) {
                    minlen = right - left + 1;
                    start = left;
                }
                char lc = s[left];
                if (need[lc] > 0) {
                    have[lc]--;
                    if (have[lc] < need[lc]) required++;
                }
                left++;
            }
        }

        return (minlen == INT_MAX) ? "" : s.substr(start, minlen);
    }
};
