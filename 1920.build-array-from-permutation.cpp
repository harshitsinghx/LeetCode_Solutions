/*
 * @lc app=leetcode id=1920 lang=cpp
 *
 * [1920] Build Array from Permutation
 */

// @lc code=start
class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        vector<int>array;
        for(int i=0;i<nums.size();i++){
            array.push_back(nums[nums[i]]);
        }
        return array;
    }
};
// @lc code=end

