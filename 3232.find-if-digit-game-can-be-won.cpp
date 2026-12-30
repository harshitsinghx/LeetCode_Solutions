/*
 * @lc app=leetcode id=3232 lang=cpp
 *
 * [3232] Find if Digit Game Can Be Won
 */

// @lc code=start
class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int sum1 = 0;
        int sum2 = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] < 10) {
                sum1 += nums[i];
            }
            else {
                sum2 += nums[i];
            }
        }

        if(sum1 != sum2) {
            return true;
        }
        else {
            return false;
        }
    }
};
// @lc code=end

