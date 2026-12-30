/*
 * @lc app=leetcode id=9 lang=cpp
 *
 * [9] Palindrome Number
 */

// @lc code=start
class Solution {
public:
    bool isPalindrome(int x) {
        double r =0;
        int temp = x;
        while(temp!=0 && temp >0){
            r = (r*10)+(temp%10);
            temp= temp/10;
        }

        return (x == r);
    }
};
// @lc code=end

