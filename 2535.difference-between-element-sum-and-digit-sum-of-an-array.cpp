/*
 * @lc app=leetcode id=2535 lang=cpp
 *
 * [2535] Difference Between Element Sum and Digit Sum of an Array
 */

// @lc code=start
class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int sum = 0;
        int digit = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            int temp = nums[i];
            while (temp > 0) {
                int r = temp % 10;
                digit += r;
                temp /= 10;
            }
        }

        return abs(sum - digit);
    }
    };

// @lc code=end

