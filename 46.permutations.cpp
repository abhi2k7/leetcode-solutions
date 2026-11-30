/*
 * @lc app=leetcode id=46 lang=cpp
 *
 * [46] Permutations
 */

// @lc code=start
class Solution
{
public:
    void getPermutation(vector<int> &nums, vector<vector<int>> &ans, int idx = 0)
    {
        if (idx == nums.size())
        {
            ans.push_back(nums);
            return;
        }
        for (int i = idx; i < nums.size(); i++)
        {
            swap(nums[idx], nums[i]);
            getPermutation(nums, ans, idx + 1);
            swap(nums[idx], nums[i]);
        }
    }
    vector<vector<int>> permute(vector<int> &nums)
    {
        vector<vector<int>> ans;
        getPermutation(nums, ans);
        return ans;
    }
};
// @lc code=end
