/*
 * @lc app=leetcode id=3884 lang=cpp
 *
 * [3884] First Matching Character From Both Ends
 */

// @lc code=start
class Solution
{
public:
    int firstMatchingIndex(string s)
    {
        int st = 0, end = s.length() - 1;
        while (st <= end)
        {
            if (s[st] == s[end])
                return st;
            st++;
            end--;
        }
        return -1;
    }
};
// @lc code=end
