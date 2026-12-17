class Solution {
public:
    /*sol 1,2 are O(nlogn). bucket sort sol is o(n) */
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> freq;
        vector<vector<int>> freq_vec(n);
        for (auto x:nums)
        {
            ++freq[x];
        }
        for (auto x:freq)
        {
            freq_vec[x.second-1].push_back(x.first); 
        }
        int count = 0;
        vector<int> res;
        for (int i {n-1};i>=0;i--)
        {
            for (int j {0};j<freq_vec[i].size();j++)
            { 
                res.push_back(freq_vec[i][j]);
                count++;
                if (count == k)
                    return res; 
            }
        }
        return res; 
    }
};
