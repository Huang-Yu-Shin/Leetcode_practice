class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();

        int jumps = 0;
        int currentEnd = 0;
        int farthest = 0;

        for (int i = 0; i < n - 1; i++) { //真的是最遠的跳躍距離才會++

            // 計算目前位置可以到達的最遠位置
            farthest = max(farthest, i + nums[i]);
            // 到達目前這次跳躍的邊界
            if (i == currentEnd) {
                jumps++;
                currentEnd = farthest;
            }
        }
        return jumps;
    }
};
