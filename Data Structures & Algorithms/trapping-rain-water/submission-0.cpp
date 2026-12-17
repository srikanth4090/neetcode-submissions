class Solution {
public:
    int trap(vector<int>& height) 
    {
        int size = height.size(), max_left = 0, max_right = 0, water = 0;
        vector<int> left(size, 0);
        vector<int> right(size, 0);
        for (int i = 1 ; i < size ;i++)
        {
            max_left = max(max_left, height[i-1]);
            left[i] =  max(max_left, left[i-1]);
            cout << left[i] << " ";
        }
        cout << endl;
        for (int i = size-2 ; i > 0 ;i--)
        {
            max_right = max(max_right, height[i+1]);
            right[i] =  max(max_right, right[i+1]);
            cout << right[i] << " ";
        }
        cout << endl;
        for (int i = 0 ; i < size ;i++)
        {
            int depth  = min(left[i], right[i]) - height[i];
            water += (depth>0)?depth:0; 
        }
        return water;
        
    }
};
