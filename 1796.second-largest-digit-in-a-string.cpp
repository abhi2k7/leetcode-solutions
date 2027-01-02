/*
 * @lc app=leetcode id=1796 lang=cpp
 *
 * [1796] Second Largest Digit in a String
 */

// @lc code=start
class Solution
{
public:
    int secondHighest(string s)
    {
        if (s.length() < 2)
            return -1;
        int mx1 = INT_MIN;
        int mx2 = INT_MIN;
        for (int i = 0; i < s.length(); i++)
        {
            if (isdigit(s[i]))
            {
                int val = s[i] - '0';
                if (val > mx1)
                {
                    mx2 = mx1;
                    mx1 = val;
                }
                else if (val > mx2 && val != mx1)
                {
                    mx2 = val;
                }
            }
        }
        if (mx2 == INT_MIN)
            return -1;
        return mx2;
    }
};
// @lc code=end
