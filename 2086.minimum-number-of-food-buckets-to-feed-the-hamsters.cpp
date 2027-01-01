/*
 * @lc app=leetcode id=2086 lang=cpp
 *
 * [2086] Minimum Number of Food Buckets to Feed the Hamsters
 */

// @lc code=start
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int count = 0;
        int n = hamsters.length();

        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H')
                continue;

            if (i > 0 && hamsters[i - 1] == 'B')
                continue;

            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                count++;
            }
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                count++;
            }
            else {
                return -1;
            }
        }
        return count;
    }
};
// @lc code=end

