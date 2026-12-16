#
# @lc app=leetcode id=3738 lang=python3
#
# [3738] Longest Non-Decreasing Subarray After Replacing at Most One Element
#


# @lc code=start
class Solution:
    def longestSubarray(self, nums: List[int]) -> int:
        ans, prevKeep, keep, changed = 1, 0, 1, 1

        for i in range(1, len(nums)):
            ordered = nums[i] >= nums[i - 1]
            nextChanged = changed + 1 if ordered else 2

            if i >= 2 and nums[i] >= nums[i - 2]:
                nextChanged = max(nextChanged, prevKeep + 2)

            ans = max(ans, keep + 1, nextChanged)
            prevKeep = keep
            keep = keep + 1 if ordered else 1
            changed = nextChanged

        return ans


# @lc code=end
