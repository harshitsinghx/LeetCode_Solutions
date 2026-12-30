/*
 * @lc app=leetcode id=2119 lang=cpp
 *
 * [2119] A Number After a Double Reversal
 */

// @lc code=start
class Solution {
public:
    bool isSameAfterReversals(int num) {
       int temp=num;
        int reverse1=0;
        int reverse2=0;
        
        while(temp>0){
            int r = temp%10;
            reverse1=(reverse1*10)+temp%10 ;
            temp/=10;
        }
         
        while(reverse1>0){
            int no = reverse1%10;
            reverse2=(reverse2*10)+reverse1%10;
            reverse1/=10;
        }
       


        return num==reverse2;

    }
};
// @lc code=end

