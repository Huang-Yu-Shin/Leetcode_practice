class Solution {
public:
    bool canJump(vector<int>& nums) {

        int max_reach = 0;
        for (int i = 0; i < nums.size(); i++) {
            // 如果目前位置已經無法抵達
            if (i > max_reach) {
                return false;
            }
            // 更新目前能到達的最遠位置
            max_reach = max(max_reach, i + nums[i]);
            // 已經可以抵達最後一個位置
            if (max_reach >= nums.size() - 1) {
                return true;
            }
        }

        return true;
    }
};