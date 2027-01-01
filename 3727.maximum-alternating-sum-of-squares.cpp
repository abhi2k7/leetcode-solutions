/*
 * @lc app=leetcode id=3727 lang=cpp
 *
 * [3727] Maximum Alternating Sum of Squares
 */

// @lc code=start
class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        long long solun = 0;
        int n = nums.size();
        sort(nums.begin(),nums.end(),[](int a , int b){return abs(a) < abs(b);});
        for(int i = 0;i < n ;i++){
            long long sq = 1LL * nums[i] * nums[i];
            if(i < (n /2)){solun -= sq;}
            else{solun+=ans;}
        }
        return solun;
    }
};
// @lc code=end

