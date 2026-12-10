class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // 1. 先建表: 數值 -> 它在 nums 裡的位置
        unordered_map<int, int> position_of;
        for (int index = 0; index < nums.size(); index++) {
            int value = nums[index];
            position_of[value] = index;
        }

        // 2. 依序執行每個操作
        for (int i = 0; i < operations.size(); i++) {
            int old_value = operations[i][0];
            int new_value = operations[i][1];

            // 查表得到 old_value 的位置，不用掃陣列
            int index = position_of[old_value];

            // 改陣列
            nums[index] = new_value;

            // 更新表: 新值在這個位置，舊值已經不存在
            position_of[new_value] = index;
            position_of.erase(old_value); //old_value 這個 key 和它對應的位置,從 unordered_map 裡刪掉
        }
        return nums;
    }
};


//會wait time out, 因為每次都要掃整個陣列找舊值的位置
// class Solution {
// public:
//     vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
//         int times=operations.size();
//         for (int i =0; i<times; i++){
//             int request =0;
//             while (request<nums.size() &&nums [request]!= operations [i][0]){
//                 request++;
//             }
//             nums[request] = operations [i][1];
//         }
//         return nums;
//     }
// };