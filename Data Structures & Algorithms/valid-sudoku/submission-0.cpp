class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        for (int i = 0;i < board.size();i++)
        {
            unordered_set<char> us, us2;
            for (int j = 0;j < board.size();j++)
            {
                if (us.find(board[i][j]) != us.end())
                    return false;
                if (board[i][j] != '.')
                {
                    us.insert(board[i][j]);
                }
                
                if (us2.find(board[j][i]) != us2.end())
                    return false;
                if (board[j][i] != '.')
                {
                    us2.insert(board[j][i]);
                }
            }
        }
        for (int i = 0;i < 3;i++)
        {
            for (int j = 0;j < 3;j++)
            {
                unordered_set<char> us3;
                for (int row = 0;row < 3;row++)
                {
                    for (int col = 0;col < 3;col++)
                    {
                        if (us3.find(board[row+3*i][col+3*j]) != us3.end())
                            return false;
                        if (board[row+3*i][col+3*j] != '.')
                        {
                            us3.insert(board[row+3*i][col+3*j]);
                        }

                    }
                }
            }
        }
        return true;
    }
};
