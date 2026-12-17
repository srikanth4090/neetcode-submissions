class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxarea = 0, area = 0;
        int left = 0, right = heights.size()-1;
        while (left < right)
        {
            area = min(heights[left], heights[right])*(right-left);
            maxarea = max(maxarea, area);
            if (heights[left] < heights[right])
            {
                left++;
            }
            else 
            {
                right--;
            }
        }
        return maxarea;
    }
};
