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

            // 同一層遇到相同數字，跳過
            if (i > start && candidates[i] == candidates[i - 1]) {
                continue;
            }

            // 已排序，後面的數字只會更大
            if (candidates[i] > target) {
                break;
            }

            path.push_back(candidates[i]);

            // 同一個數字可以重複使用
            dfs(candidates, target - candidates[i], i+1);
            path.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());
        
        dfs(candidates, target,0);

        return ans;
    }
};