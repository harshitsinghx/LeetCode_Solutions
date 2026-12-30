/*
 * @lc app=leetcode id=3622 lang=cpp
 *
 * [3622] Check Divisibility by Digit Sum and Product
 */

// @lc code=start
class Solution {
public:
    bool checkDivisibility(int n) {
        int sum=0;
        int product=1;
       int  temp=n;
        while(temp>0){
            int r= temp%10;
            sum+=r;
            product*=r;
            temp/=10;

        }
        
        int digit = sum+product;
        return n%digit==0;
    }
};
// @lc code=end

