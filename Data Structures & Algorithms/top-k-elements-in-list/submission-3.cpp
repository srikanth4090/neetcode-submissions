class Solution {
public:
    /*sol 1,2 are O(nlogn). bucket sort sol is o(n) */
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> freq;
        /*no element with zero freq and there could be element with n, hence have n+1 buckets*/
        vector<vector<int>> freq_vec(n+1);
        for (auto x:nums)
        {
            ++freq[x];
        }
        for (auto x:freq)
        {
            freq_vec[x.second].push_back(x.first); 
        }
        int count = 0;
        vector<int> res;
        for (int i {n};i>=0;i--)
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
