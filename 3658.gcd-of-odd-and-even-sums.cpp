/*
 * @lc app=leetcode id=3658 lang=cpp
 *
 * [3658] GCD of Odd and Even Sums
 */

// @lc code=start
class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int sumeven =0;
        int sumodd = 0;
        for(int i =1;i<=2*n;i++){
            if(i%2==0){
                sumeven+=i;

            }
            else
                 sumodd+=i;
        }
        
        return gcd(sumodd,sumeven);
    }
};
// @lc code=end

