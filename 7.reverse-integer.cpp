/*
 * @lc app=leetcode id=7 lang=cpp
 *
 * [7] Reverse Integer
 */
Get-ChildItem "$HOME\.leetcode" -Recurse -Filter "*.cpp" | Select-Object FullName// @lc code=start
class Solution {
public:
    int reverse(int x) {
        long long rev = 0;

        while (x != 0) {
            rev = rev * 10 + x % 10;
            x /= 10;
        }

        if (rev > INT_MAX || rev < INT_MIN)
            return 0;

        return (int)rev;
    }
};
// @lc code=end

