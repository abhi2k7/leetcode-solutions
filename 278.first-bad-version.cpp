/*
 * @lc app=leetcode id=278 lang=cpp
 *
 * [278] First Bad Version
 */

// @lc code=start
// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution
{
public:
    int firstBadVersion(int n)
    {
        int st = 1, end = n;
        while (st < end)
        {
            int mid = st + (end - st) / 2;
            if (isBadVersion(mid))
                end = mid;
            else
                st = mid + 1;
        }
        return st;
    }
};
// @lc code=end
