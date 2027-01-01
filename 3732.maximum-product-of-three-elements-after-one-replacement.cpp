/*
 * @lc app=leetcode id=3732 lang=cpp
 *
 * [3732] Maximum Product of Three Elements After One Replacement
 */

// @lc code=start
class Solution
{
public:
    long long maxProduct(vector<int> &nums)
    {
        sort(nums.begin(), nums.end(), [](int a, int b)
             { return abs(a) > abs(b); });
        return 1LL * abs(nums[0]) * abs(nums[1]) * 100000;
    }
};
// @lc code=end
