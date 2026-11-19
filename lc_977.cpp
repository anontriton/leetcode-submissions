// https://leetcode.com/problems/squares-of-a-sorted-array/

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;
        int pos = right;

        vector<int> ans(right + 1);

        while (left <= right) {
            if (abs(nums[left]) > abs(nums[right])) {
                ans[pos] = nums[left] * nums[left];
                pos--;
                left++;
            } else {
                ans[pos] = nums[right] * nums[right];
                pos--;
                right--;
            }
        }

        return ans;
    }
};
