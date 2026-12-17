class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        vector<vector<int>> freq_vec;
        vector<int> res;
        for(auto x:nums)
        {
            ++freq[x];
        }
        for(auto x:freq)
        {
            freq_vec.push_back({x.first, x.second});
        }
        auto comp = [](vector<int>& a, vector<int>& b){
            return a[1] > b[1];
        };
        sort(freq_vec.begin(), freq_vec.end(), comp);
        for (auto i = 0; i < k; i++)
        {
            res.push_back(freq_vec[i][0]);
        }
        return res;
    }
};
