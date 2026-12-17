class Solution {
public:
    vector<int> countBits(int n) 
    {
        vector<int> output(n+1, 0);
        for (int i = 1; i <= n; i++)
        {
            output[i] = output[i>>1] + (i&1);
        }
        return output;

        /*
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
        return output;*/
    }
};
