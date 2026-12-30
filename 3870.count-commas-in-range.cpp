/*
 * @lc app=leetcode id=3870 lang=cpp
 *
 * [3870] Count Commas in Range
 */

// @lc code=start
class Solution {
public:
    int countCommas(int n) {
        if (n > 999) {
            return n - 999;
        } else {
            return 0;
        }
        
    }
};// @lc code=end

