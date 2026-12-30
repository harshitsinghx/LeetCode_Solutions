/*
 * @lc app=leetcode id=1614 lang=cpp
 *
 * [1614] Maximum Nesting Depth of the Parentheses
 */

// @lc code=start
class Solution {
public:
    int maxDepth(string s) {
        int count=0,ans=0;
        for(char ch:s){
            if(ch=='('){
                count++;
            }
            if(ch==')'){
                count--;
            }
            ans=max(ans,count);
        }
        return ans;
    }
};
// @lc code=end

