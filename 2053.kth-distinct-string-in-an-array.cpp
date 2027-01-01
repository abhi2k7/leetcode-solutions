/*
 * @lc app=leetcode id=2053 lang=cpp
 *
 * [2053] Kth Distinct String in an Array
 */

// @lc code=start
class Solution
{
public:
    string kthDistinct(vector<string> &arr, int k)
    {
        unordered_map<string, int> mp;
        for (auto val : arr)
        {
            mp[val]++;
        }
        for (auto val : arr)
        {
            if (mp[val] == 1 && --k == 0)
                return val;
        }
        return "";
    }
};
// @lc code=end
