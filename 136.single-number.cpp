/*
 * @lc app=leetcode id=136 lang=cpp
 *
 * [136] Single Number
 */

// @lc code=start
class Solution
{
public:
    int singleNumber(vector<int> &nums)
    {
        unordered_map<int, int> mp;
        for (int val : nums)
        {
            mp[val]++;
        }
        for (auto [k, v] : mp)
        {
            if (v == 1)
                return k;
        }
        return -1;
    }
};
// @lc code=end
