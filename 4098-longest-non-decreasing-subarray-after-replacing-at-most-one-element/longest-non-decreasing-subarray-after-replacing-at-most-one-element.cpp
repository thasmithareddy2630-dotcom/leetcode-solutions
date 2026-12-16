
class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int n = nums.size();

        vector<int> left(n, 1);
        vector<int> right(n, 1);

        // Longest non-decreasing subarray ending at i
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Longest non-decreasing subarray starting at i
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 1;

        for (int i = 0; i < n; i++) {

            // Replace nums[i] and extend from left
            if (i > 0) {
                ans = max(ans, left[i - 1] + 1);
            }

            // Replace nums[i] and extend from right
            if (i < n - 1) {
                ans = max(ans, right[i + 1] + 1);
            }

            // Replace nums[i] and connect both sides
            if (i > 0 && i < n - 1 &&
                nums[i - 1] <= nums[i + 1]) {

                ans = max(ans,
                    left[i - 1] + 1 + right[i + 1]);
            }

            ans = max(ans, left[i]);
            ans = max(ans, right[i]);
        }

        return ans;
    }
};