/*
 * @lc app=leetcode id=2256 lang=cpp
 *
 * [2256] Minimum Average Difference
 */

// @lc code=start
class Solution
{
public:
    int minimumAverageDifference(vector<int> &nums)
    {
        int n = nums.size();
        long totalsum = 0, mindiff = INT_MAX, leftsum = 0, ans = 0;
        long rightsum = 0, rightavrg;
        for (auto num : nums)
        {
            totalsum += num;
        }
        for (auto i = 0; i < n; i++)
        {
            leftsum += nums[i];
            long leftavg = leftsum / (i + 1);
            rightsum = totalsum - leftsum;
            if (i == n - 1)
            {
                rightavrg = 0;
            }
            else
            {
                rightavrg = rightsum / (n - i - 1);
            }
            long diff = abs(leftavg - rightavrg);
            if (diff < mindiff)
            {
                mindiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};
// @lc code=end
