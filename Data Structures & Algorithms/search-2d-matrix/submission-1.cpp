class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) 
    {
        if (matrix.size() == 0)
            return -1;
        int m = matrix.size(), n = matrix[0].size();
        cout << "m: " << m << "n: " << n << endl;
        for (int i = 0;i < m ;i++)
        {
            int low = 0, high = n-1;
            if ((target >= matrix[i][0]) && (target <= matrix[i][n-1]))
            {
                cout << "target: " << target << "matrix[i][n-1]: " << matrix[i][n-1] << endl;
                while (low <= high)
                {
                    int mid = (low+high)/2;
                    if (matrix[i][mid] == target)
                    {
                        return true;
                    }
                    if (target <= matrix[i][mid])
                    {
                        high = mid-1;
                    }
                    else if (target >= matrix[i][mid])
                    {
                        low = mid+1;
                    }
                }
            }
        }
        return false;
    }
};
