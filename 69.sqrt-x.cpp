/*
 * @lc app=leetcode id=69 lang=cpp
 *
 * [69] Sqrt(x)
 */

// @lc code=start
class Solution {
public:
    int mySqrt(int x) {
        if(x == 0)return 0;
        if(x == 1)return 1;
        int st = x,end = 0,solun = 0;
        while(st <= end){
            int mid = st + (end - st) / 2;
            if(mid <= x/mid){
                solun = mid;
                end = mid + 1;
            }
            else{
                e
            }
        }
    }
};
// @lc code=end

