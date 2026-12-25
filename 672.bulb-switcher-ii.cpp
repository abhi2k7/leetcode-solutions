/*
 * @lc app=leetcode id=672 lang=cpp
 *
 * [672] Bulb Switcher II
 */

// @lc code=start
class Solution {
public:
    int flipLights(int n, int presses) {
        if(presses == 0)return 1;
        if(n == 1)return 2;
        if(n == 2)return min(4 , 1 + 2*presses);
        if(presses == 1)return 4;
        if(presses == 2)return 7;
        return 8;
    }
};
// @lc code=end

