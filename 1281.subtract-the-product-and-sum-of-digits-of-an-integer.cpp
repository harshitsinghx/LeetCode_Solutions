/*
 * @lc app=leetcode id=1281 lang=cpp
 *
 * [1281] Subtract the Product and Sum of Digits of an Integer
 */

// @lc code=start
class Solution {
public:
    int subtractProductAndSum(int n) {
        int product = 1;
        int sum =0;
        int temp =n;
        while(temp>0){
            int r= temp%10;
            sum+=r;
            product*=r;
            temp/=10;
        }
        return product-sum;
    }
};
// @lc code=end

