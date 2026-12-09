class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;
    vector<bool> used;
    vector<vector<int>> permute(vector<int>& nums) {
        used = vector<bool>(nums.size(), false);
        backtrack(nums);
        return ans;
    }
    void backtrack(vector<int>& nums) {      
        if (path.size() == nums.size()) {  // 已經選滿 n 個數字，完成一個排列  
            ans.push_back(path);
            return;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (used[i]) {// 如果這個數字已經使用過，就跳過
                continue;
            }
            path.push_back(nums[i]);// 選擇 nums[i]
            used[i] = true;
 
            backtrack(nums);// 繼續選下一個數字 
            path.pop_back();// 回溯：取消剛剛的選擇
            used[i] = false;
        }
    }
};



class Solution {
public:
    void getPerm(vector<int>& nums,int idx,vector<vector<int>>&ans){
        if(idx==nums.size()){
            ans.push_back({nums});
            return;
        }

        for(int i=idx;i<nums.size();i++){
            swap(nums[idx],nums[i]);
            getPerm(nums,idx+1,ans);

            swap(nums[idx],nums[i]); //backtracking

        }

    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>ans;
        getPerm(nums,0,ans);
        return ans;
        
    }
};