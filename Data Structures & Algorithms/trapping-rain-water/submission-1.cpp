class Solution {
public:
    int trap(vector<int>& height) 
    {
        int n = height.size(), leftmax = 0, rightmax = 0, trapped = 0;
        vector<int> res(n, 0);
        for (int i = 0; i < n; i++)
        {
            leftmax = max(leftmax, height[i]);
            res[i] = leftmax;
        }
        for (int i = n-1; i >=0; i--)
        {
            rightmax = max(rightmax, height[i]);
            int water = min(res[i], rightmax) - height[i];
            if (water > 0)
            {
                trapped += water;
            }
            else
            {
                trapped += 0;
            }           
        }
        return trapped;
    }
};
