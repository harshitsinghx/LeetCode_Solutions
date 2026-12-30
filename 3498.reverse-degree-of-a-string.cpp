/*
 * @lc app=leetcode id=3498 lang=cpp
 *
 * [3498] Reverse Degree of a String
 */

// @lc code=start
class Solution {
public:
    int reverseDegree(string s) {
        int sum = 0;

        for (int i = 0; i < static_cast<int>(s.size()); i++) {
            int revPos = 'z' - s[i] + 1;
            sum += revPos * (i + 1);
        }

        return sum;
        
    }
};
// @lc code=end

