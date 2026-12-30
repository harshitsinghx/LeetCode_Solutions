/*
 * @lc app=leetcode id=154 lang=cpp
 *
 * [154] Find Minimum in Rotated Sorted Array II
 */

// @lc code=start
class Solution {
public:
    int findMin(vector<int>& nums) {
         
    int low = 0;
    int high = nums.size() - 1;

    while (low < high) {
        int mid = low + (high - low) / 2;

        // Minimum is in right part
        if (nums[mid] > nums[high]) {
            low = mid + 1;
        }

        // Minimum is in left part including mid
        else if (nums[mid] < nums[high]) {
            high = mid;
        }

        // Duplicate case
        else {
            high--;
        }
    }

    return nums[low];
}

int main() {
    vector<int> nums = {2, 2, 2, 0, 1};

    cout << findMin(nums);

    return 0;
}

    
};
// @lc code=end

