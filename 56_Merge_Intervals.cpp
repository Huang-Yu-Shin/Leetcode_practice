
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        // Sort intervals by starting point
        sort(intervals.begin(), intervals.end()); //先比較第一個element
        vector<vector<int>> ans;

        for (auto interval : intervals) {
            // No overlap
            if (ans.empty() || ans.back()[1] < interval[0]) { //.back 取得 vector 最後一個元素
                ans.push_back(interval);
            }
            else {
                // Merge overlapping intervals
                ans.back()[1] = max(ans.back()[1], interval[1]);
            }
        }

        return ans;
    }
};
