/*
 * @lc app=leetcode id=3512 lang=cpp
 *
 * [3512] Minimum Operations to Make Array Sum Divisible by K
 */

// @lc code=start

// @lc code

class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            sum = sum + nums[i];
        }

        return sum % k;
    }
    
};

