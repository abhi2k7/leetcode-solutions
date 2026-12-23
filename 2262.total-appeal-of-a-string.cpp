/*
 * @lc app=leetcode id=2262 lang=cpp
 *
 * [2262] Total Appeal of A String
 */

// @lc code=start
class Solution
{
public:
    long long appealSum(string s)
    {
        int last[26] = {};
        long long cur = 0, ans = 0;

        for (int i = 0; i < s.size(); i++)
        {
            int c = s[i] - 'a';
            cur += i + 1 - last[c];
            ans += cur;
            last[c] = i + 1;
        }

        return ans;
    }
};
// @lc code=end
