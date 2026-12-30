/*
 * @lc app=leetcode id=3894 lang=cpp
 *
 * [3894] Traffic Signal Color
 */

// @lc code=start
class Solution {
public:
    string trafficSignal(int timer) {
        if(timer==0){
            return "Green";
        }
        if(timer==30){
            return "Orange";
        }
        if(30<timer&&timer<=90){
            return "Red";
        }
        else
             return "Invalid";
        
             
    }
};
// @lc code=end

