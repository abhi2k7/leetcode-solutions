/*
 * @lc app=leetcode id=1844 lang=cpp
 *
 * [1844] Replace All Digits with Characters
 */

// @lc code=start
class Solution
{
public:
    string replaceDigits(string s)
    {
        for (int i = 1; i < s.length(); i++)
        {
            if (isdigit(s[i]))
            {
                int a = s[i] - '0';
                s[i] = s[i - 1] + a;
            }
        }
        return s;
    }
};
// @lc code=end
