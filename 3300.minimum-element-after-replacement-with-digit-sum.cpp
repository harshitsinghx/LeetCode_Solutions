/*
 * @lc app=leetcode id=3300 lang=cpp
 *
 * [3300] Minimum Element After Replacement With Digit Sum
 */

// @lc code=start
class Solution {
public:
    int minElement(vector<int>& nums) {
        vector<int>array;
        for(int i=0;i<nums.size();i++){
            int temp= nums[i];
            int sum=0;
            while(temp>0){
                int r=temp%10;
                 sum+=r;
                 temp/=10;
            }
            array.push_back(sum);
        }
        int minimum=*min_element(array.begin(),array.end());
        return minimum;
        
    }
};
// @lc code=end

