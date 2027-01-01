/*
 * @lc app=leetcode id=80 lang=cpp
 *
 * [80] Remove Duplicates from Sorted Array II
 */

// @lc code=start
class Solution
{
public:
    int removeDuplicates(vector<int> &nums)
    {
        int n = nums.size(), i = 1, j = 2;
        if (n <= 2)
            return n;
        while (j < n)
        {
            if (nums[i - 1] == nums[j])
                j++;
            else
            {
                nums[i + 1] = nums[j];
                i++;
                j++;
            }
        }
        return i + 1;
    }
};
// @lc code=end
