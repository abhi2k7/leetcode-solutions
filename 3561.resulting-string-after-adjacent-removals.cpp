/*
 * @lc app=leetcode id=3561 lang=cpp
 *
 * [3561] Resulting String After Adjacent Removals
 */

// @lc code=start
class Solution
{
public:
    string resultingString(string s)
    {
        string st = "";
        for (int i = 0; i < s.length(); i++)
        {
            char b = s[i];
            if (!st.empty())
            {
                char a = st.back();
                if (abs(a - b) == 1 || ((a == 'a' && b == 'z') || (a == 'z' && b == 'a')))
                {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(b);
        }
        return st;
    }
};
// @lc code=end
