class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> res;
        for (const auto& s: strs)
        {
            string key = s;
            sort(key.begin(), key.end());
            res[key].push_back(s);
        }
        vector<vector<string>> result;
        for (const auto& pair : res) {
            result.push_back(pair.second);
        }
        return result;
        /*
        for (const pair& p: res)
        for (const auto& s : strs) {
            vector<int> count(26, 0);
            for (char c : s) {
                count[c - 'a']++;
            }
            string key = to_string(count[0]);
            cout << "1. s: " << s << ", key: " << key << endl; 
            for (int i = 1; i < 26; ++i) {
                key += "," + to_string(count[i]);
                cout << "2. key: " << key << endl; 
            }
            cout << "3. s: " << s << ", key: " << key << endl; 
            res[key].push_back(s);
        }
        vector<vector<string>> result;
        for (const auto& pair : res) {
            result.push_back(pair.second);
        }
        return result;*/
    }
};