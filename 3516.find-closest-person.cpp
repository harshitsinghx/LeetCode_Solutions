/*
 * @lc app=leetcode id=3516 lang=cpp
 *
 * [3516] Find Closest Person
 */

// @lc code=start
class Solution {
public:
    int findClosest(int x, int y, int z) {
        int px = abs(x - z);
        int py = abs(y - z);
        if (px < py) {
            return 1;
        } 
        if(py<px){
            return 2;
            
        }
        else
             return 0;

    }
// @lc code=end

