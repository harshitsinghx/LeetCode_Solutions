/*
 * @lc app=leetcode id=2520 lang=cpp
 *
 * [2520] Count the Digits That Divide a Number
 */

// @lc code=start
class Solution {
public:
    int countDigits(int num) {
        int val =0;
        int count=0;
        int temp= num;
        while(temp>0){
            int val = temp%10;
            if(num%val==0){
                count++; 
            }
            temp/=10;

        }
        return count;
    }
};
// @lc code=end

