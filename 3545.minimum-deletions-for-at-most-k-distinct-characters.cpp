/*
 * @lc app=leetcode id=3545 lang=cpp
 *
 * [3545] Minimum Deletions for At Most K Distinct Characters
 */

// @lc code=start
class Solution
{
public:
    int minDeletion(string s, int k)
    {
        map<char, int> mp;
        for (auto val : s)
        {
            mp[val]++;
        }
        if (mp.size() < k)
        {
            return 0;
        }
        vector<int> freq;
        for (auto [key, val] : mp)
        {
            freq.push_back(val);
        }
        sort(freq.begin(), freq.end());
        int del = 0, remove = mp.size() - k;
        for (int i = 0; i < remove; i++)
        {
            del += freq[i];
        }
        return del;
    }
};
// @lc code=end
