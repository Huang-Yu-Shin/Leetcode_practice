
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> L(n, 1);
        vector<int> R(n, 1);

        // Calculate longest non-decreasing subarray ending at i
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                L[i] = L[i - 1] + 1;
            }
        }

        // Calculate longest non-decreasing subarray starting at i
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                R[i] = R[i + 1] + 1;
            }
        }

        int ans = 1;

        for (int i = 0; i < n; i++) {
            // Replace nums[i]
            int left = (i > 0) ? L[i - 1] : 0;
            int right = (i < n - 1) ? R[i + 1] : 0;

            // Extend from left or right
            ans = max(ans, left + 1);
            ans = max(ans, right + 1);

            // Connect both sides
            if (i > 0 && i < n - 1 &&
                nums[i - 1] <= nums[i + 1]) {
                ans = max(ans, left + 1 + right);
            }
        }
        return min(ans, n);
    }
};
