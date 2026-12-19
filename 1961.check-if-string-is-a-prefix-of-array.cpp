/*
 * @lc app=leetcode id=1961 lang=cpp
 *
 * [1961] Check If String Is a Prefix of Array
 */

// @lc code=start
class Solution
{
public:
    bool isPrefixString(string s, vector<string> &words)
    {
        string x = "";
        for (auto word : words)
        {
            x += word;
            if (x == s)
                return true;
            if (x.length() > s.length())
                return false;
            if (x.length() < s.length())
                continue;
        }
        return false;
    }
};
// @lc code=end
