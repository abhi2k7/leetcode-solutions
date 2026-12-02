/*
 * @lc app=leetcode id=51 lang=cpp
 *
 * [51] N-Queens
 */

// @lc code=start
class Solution
{
public:
    bool isSafe(vector<string> &board, int row, int col, int n)
    {
        int i, j;
        for (i = 0; i < n; i++)
        {
            if (board[row][i] == 'Q')
                return false;
        }
        for (i = 0; i < n; i++)
        {
            if (board[i][col] == 'Q')
                return false;
        }
        for (i = row, j = col; i >= 0 && j >= 0; i--, j--)
        {
            if (board[i][j] == 'Q')
                return false;
        }
        for (i = row, j = col; i >= 0 && j < n; i--, j++)
        {
            if (board[i][j] == 'Q')
                return false;
        }
        return true;
    }
    void nQueens(vector<vector<string>> &ans, vector<string> &board, int row, int n)
    {
        if (row == n)
        {
            ans.push_back(board);
            return;
        }
        for (int i = 0; i < n; i++)
        {
            if (isSafe(board, row, i, n))
            {
                board[row][i] = 'Q';
                nQueens(ans, board, row + 1, n);
                board[row][i] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n)
    {
        vector<string> board(n, string(n, '.'));
        vector<vector<string>> ans;
        nQueens(ans, board, 0, n);
        return ans;
    }
};
// @lc code=end
