/*
 * @lc app=leetcode id=3983 lang=cpp
 *
 * [3983] Subsequence After One Replacement
 */

// @lc code=start
class Solution
{
public:
    bool canMakeSubsequence(string s, string t)
    {
        int n = s.size(), m = t.size();
        if (n > m)
            return false;

        vector<int> pref(n + 1, m), suf(n + 1, -1);
        pref[0] = -1;
        suf[n] = m;

        int j = 0;
        for (int i = 0; i < n; i++)
        {
            while (j < m && t[j] != s[i])
                j++;
            if (j == m)
                break;
            pref[i + 1] = j++;
        }
        if (pref[n] != m)
            return true;

        j = m - 1;
        for (int i = n - 1; i >= 0; i--)
        {
            while (j >= 0 && t[j] != s[i])
                j--;
            if (j < 0)
                break;
            suf[i] = j--;
        }

        for (int i = 0; i < n; i++)
        {
            if (pref[i] + 1 < suf[i + 1])
                return true;
        }
        return false;
    }
};
// @lc code=end
