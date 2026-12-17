class Solution {
public:
    vector<int> countBits(int n) 
    {
        vector<int> output;
        for (int i = 0; i <= n; i++)
        {
            int count_ones = 0;
            int temp = i;
            while (temp)
            {
                temp = temp & (temp-1);
                count_ones++;
            }
            output.push_back(count_ones);
        }
        return output;
        
    }
};
