class Solution {
public:

    string encode(vector<string>& strs) {
        string encode ="";
        for (string s:strs)
            encode += to_string(s.size()) + "#" + s;
        cout << encode;
        return encode;
    }

    vector<string> decode(string s) {
        vector<string> decode;
        int i = 0, j = 0;
        while (i < s.size())
        {
            j = i;
            while (s[j] != '#')
                j++;
            int len = stoi(s.substr(i, j-i));
            string key = s.substr(j+1, len);
            decode.push_back(key);
            i = j + 1 + len;
        }
        return decode;
    }
};
