/*
 * @lc app=leetcode id=1201 lang=cpp
 *
 * [1201] Ugly Number III
 */

// @lc code=start
class Solution
{
public:
    long long lcm(long long a, long long b)
    {
        return (a / gcd(a, b)) * b;
    }
    int count(long long x, long long a, long long b, long long c)
    {
        return ((x / a) + (x / b) + (x / c) - (x / lcm(a, b)) - (x / lcm(b, c)) - (x / lcm(a, c)) + (x / lcm(lcm(a, b), c)));
    }
    int nthUglyNumber(int n, int a, int b, int c)
    {
        int st = 0, end = 2 * pow(10, 9);
        int x;
        while (st <= end)
        {
            int mid = st + (end - st) / 2;
            if (count(mid, a, b, c) >= n)
            {
                x = mid;
                end = mid - 1;
            }
            else
            {
                st = mid + 1;
            }
        }
        return x;
    }
};
// @lc code=end
