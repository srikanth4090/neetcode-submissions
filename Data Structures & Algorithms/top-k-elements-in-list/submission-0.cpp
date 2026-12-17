class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        for(int i =0;i<nums.size();i++)
        {
            freq[nums[i]]++;
        }
        vector<vector<int>> freq_vec;
        for(auto i:freq)
        {
            freq_vec.push_back({-1*i.second, i.first});
            cout << i.first << " " << i.second << endl;
        }
        auto comp = [&](vector<int> a, vector<int> b){
            return a[0] < b[0];
        };
        sort(freq_vec.begin(), freq_vec.end(), comp);
        vector<int> res(k, 0);
        for (auto i{0}; i<k;i++)
            res[i] = freq_vec[i][1];

        return res;

    }
};
