/*
 * @lc app=leetcode id=3668 lang=cpp
 *
 * [3668] Restore Finishing Order
 */

// @lc code=start
class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        vector<int> array;
        for (int i = 0; i < order.size(); i++) {
            for (int j = 0; j < friends.size(); j++) {
                if (order[i] == friends[j]) {
                    array.push_back(friends[j]);
                    break;
                }
            }
        }
        
        return array;
    }
};
// @lc code=end

