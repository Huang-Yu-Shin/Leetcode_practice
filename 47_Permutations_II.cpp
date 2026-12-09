
class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;
    vector<bool> used;

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        used = vector<bool>(nums.size(), false);
        backtrack(nums);
        return ans;
    }

    void backtrack(vector<int>& nums) {
        if (path.size() == nums.size()) {
            ans.push_back(path);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (used[i]) {
                continue;
            }
            // 避免同一層重複選擇相同數字
            if (i > 0 &&
                nums[i] == nums[i - 1] &&
                !used[i - 1]) {
                continue;
            }

            path.push_back(nums[i]);
            used[i] = true;

            backtrack(nums);
            path.pop_back();
            used[i] = false;
        }
    }
};
