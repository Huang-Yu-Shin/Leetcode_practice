class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;

    void dfs(vector<int>& candidates, int target, int start) {

        if (target == 0) {
            ans.push_back(path);
            return;
        }
        for (int i = start; i < candidates.size(); i++) { //避免重複組合

            // 數字已經大於剩餘 target，不用繼續
            if (candidates[i] > target) {
                break;
            }
            path.push_back(candidates[i]);

            // 同一個數字可以重複使用
            dfs(candidates, target - candidates[i], i);
            path.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        dfs(candidates, target,0);

        return ans;
    }
};