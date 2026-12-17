class Solution {
public:
    int maxArea(vector<int>& heights) 
    {
        int left = 0, right = heights.size()-1, max_water = 0;
        while (left < right)
        {
            int curr_water = min(heights[left], heights[right]) * (right-left);
            max_water = max(max_water, curr_water);
            if (heights[left] <= heights[right])
            {
                left++;
            }
            else
            {
                right--;
            }
        }
        return max_water;
    }
};
