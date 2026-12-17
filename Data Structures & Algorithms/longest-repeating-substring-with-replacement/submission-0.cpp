class Solution {
public:
    int characterReplacement(string s, int k) 
    {
        int left = 0, maxfreq = 0, maxlen = 0;
        int freq[26] = {0};
        for (int right = 0; right < s.size(); right++)
        {
            int len = right - left + 1;
            freq[s[right] - 'A']++;
            maxfreq = max(maxfreq, freq[s[right] - 'A']);

            while (len - maxfreq > k)
            {
                cout << "len: " << len << " " << "maxfreq: " << maxfreq << " " << "left: " << left << endl;
                freq[s[left] - 'A']--;
                left++;
                len = right - left + 1;
            }
            maxlen = max(maxlen, right-left+1);
            cout << "right: " << right << " " << "left: " << left << " "<< "maxlen: " << maxlen << endl;
        }
        return maxlen;
    }
};
