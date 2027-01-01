/*
 * @lc app=leetcode id=3842 lang=cpp
 *
 * [3842] Toggle Light Bulbs
 */

// @lc code=start
class Solution
{
public:
    vector<int> toggleLightBulbs(vector<int> &bulbs)
    {
        unordered_map<int, int> mp;
        vector<int> ans;
        for (int val : bulbs)
        {
            mp[val]++;
        }
        for (auto &[k, v] : mp)
        {
            if (v % 2 != 0)
            {
                ans.push_back(k);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};
// @lc code=end
