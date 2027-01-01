/*
 * @lc app=leetcode id=37 lang=cpp
 *
 * [37] Sudoku Solver
 */

// @lc code=start
class Solution
{
public:
    bool isSafe(vector<vector<char>> &board, int row, int col, char dig)
    {
        for (int j = 0; j < 9; j++)
        {
            if (board[row][j] == dig)
                return false;
        }
        for (int j = 0; j < 9; j++)
        {
            if (board[j][col] == dig)
                return false;
        }
        int srow = (row / 3) * 3;
        int scol = (col / 3) * 3;
        for (int i = srow; i <= srow + 2; i++)
        {
            for (int j = scol; j <= scol + 2; j++)
            {
                if (board[i][j] == dig)
                    return false;
            }
        }
        return true;
    }
    bool helper(vector<vector<char>> &board, int row, int col)
    {
        int nxtrow = row, nxtcol = col + 1;
        if (row == 9)
            return true;
        if (nxtcol == 9)
        {
            nxtrow = row + 1;
            nxtcol = 0;
        }
        if (board[row][col] != '.')
        {
            return helper(board, nxtrow, nxtcol);
        }
        for (char dig = '1'; dig <= '9'; dig++)
        {
            if (isSafe(board, row, col, dig))
            {
                board[row][col] = dig;
                if (helper(board, nxtrow, nxtcol))
                {
                    return true;
                }
                board[row][col] = '.';
            }
        }
        return false;
    }
    void solveSudoku(vector<vector<char>> &board)
    {
        helper(board, 0, 0);
    }
};
// @lc code=end
