class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n - 2;

         // Step 1: Find the first decreasing position
        while (i >= 0 && nums[i] >= nums[i + 1]) {
            i--;
        }
        
        // Step 2: Find the first number greater than nums[i]
        if (i >= 0) {
            int j = n - 1;

            while (nums[j] <= nums[i]) {
                j--;
            }
            swap(nums[i], nums[j]);
        }
        // Step 3: Reverse the right part
        reverse(nums.begin() + i + 1, nums.end());
    }
};

// 假設：
// nums = [2, 3, 6, 5, 4, 1]

// Step 1：從右往左，找到第一個遞減的位置

// 我們從右邊開始找，找到第一個符合：
// nums[i] < nums[i + 1]的位置。

// 觀察：
// [2, 3, 6, 5, 4, 1]
//        ↑

// 從右邊看：
// - 4 > 1
// - 5 > 4
// - 6 > 5
// - 3 < 6 ← 找到了！
// 所以：
// i = 1;
// nums[i] = 3;


// 為什麼要找這個位置？

// 因為右邊的 [6,5,4,1] 已經是由大到小排列，代表這段數字已經是目前能形成的最大排列。

// 我們必須改變前面的位置，才能找到更大的排列。

// Step 2：從右往左，找到第一個比 nums[i] 大的數字

// 現在：
// nums[i] = 3


// 從右邊開始找第一個比 3 大的數字：
// [2, 3, 6, 5, 4, 1]
//        ↑
// 找到 4。

// 接著交換：
// swap(nums[i], nums[j]);


// 結果：
// [2, 4, 6, 5, 3, 1]


// 為什麼找右邊第一個比 3 大的數字？

// 因為我們希望找到一個比原本稍微大的排列，而不是直接換成最大的數字。

// Step 3：將 i 右邊的部分反轉

// 交換之後：
// [2, 4, 6, 5, 3, 1]


// 右半部仍然是降冪排列。

// 我們要將它反轉成升冪排列：
// [2, 4, 1, 3, 5, 6]


// 這樣就得到最接近原本排列、但又比原本大的排列。
