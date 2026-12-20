class Solution
{
    long long calc(vector<int> &a, bool isMax)
    {
        int n = a.size();
        vector<int> st;
        st.reserve(n + 1);
        long long res = 0;
        for (int i = 0; i <= n; i++)
        {
            while (!st.empty() && (i == n || (isMax ? a[st.back()] <= a[i] : a[st.back()] >= a[i])))
            {
                int j = st.back();
                st.pop_back();
                int left = st.empty() ? -1 : st.back();
                res += (long long)a[j] * (j - left) * (i - j);
            }
            st.push_back(i);
        }
        return res;
    }

public:
    long long subArrayRanges(vector<int> &nums)
    {
        return calc(nums, true) - calc(nums, false);
    }
}; /*
    * @lc app=leetcode id=2104 lang=cpp
    *
    * [2104] Sum of Subarray Ranges
    */

// @lc code=start
class Solution
{
    long long calc(vector<int> &a, bool isMax)
    {
        int n = a.size();
        vector<int> st;
        st.reserve(n + 1);
        long long res = 0;
        for (int i = 0; i <= n; i++)
        {
            while (!st.empty() && (i == n || (isMax ? a[st.back()] <= a[i] : a[st.back()] >= a[i])))
            {
                int j = st.back();
                st.pop_back();
                int left = st.empty() ? -1 : st.back();
                res += (long long)a[j] * (j - left) * (i - j);
            }
            st.push_back(i);
        }
        return res;
    }

public:
    long long subArrayRanges(vector<int> &nums)
    {
        return calc(nums, true) - calc(nums, false);
    }
};
// @lc code=end
