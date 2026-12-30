/*
 * @lc app=leetcode id=3285 lang=cpp
 *
 * [3285] Find Indices of Stable Mountains
 */

// @lc code=start
class Solution {
public:
    vector<int> stableMountains(vector<int>& height, int threshold) {
        vector<int>array;
        for(int i=0;i<height.size();i++){
          if(i>0){
            if(height[i-1]>threshold){
              array.push_back(i);
            }

          }
        }
        return array;
    }
    
};
// @lc code=end

