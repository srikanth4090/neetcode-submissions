class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> um;
        for (const string &str: strs)
        {
            vector<int> freq(26,0);
            for(auto s:str)
            {
                freq[s-'a']++;
            }
            string key;
            for(auto num:freq)
            {
                key += "#"+to_string(num);
            }
            um[key].push_back(str);
        }
        vector<vector<string>> result;
        for (auto e : um)
        {
            result.push_back(e.second);
        }
        return result;    
    }
    
};
