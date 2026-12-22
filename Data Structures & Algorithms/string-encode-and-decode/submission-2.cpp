class Solution {
public:

    string encode(vector<string>& strs) {
        string encode;
        for (auto s: strs)
        {
            encode += to_string(s.size()) + "#" + s;
        }
        return encode;
    }

    vector<string> decode(string s) {
        vector<string> decode;
        int i = 0;
        while (i < s.size())
        {
            int j = i;
            while(s[i] != '#')
            {
                i++;
            }
            int size = stoi(s.substr(j, i-j));
            string key = s.substr(i+1, size);
            decode.push_back(key);
            i = i + size + 1;
        }
        return decode;

    }
};
