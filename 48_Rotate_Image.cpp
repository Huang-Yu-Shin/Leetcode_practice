class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        //Transpose（轉置）+ Reverse（反轉每一列）
        int n = matrix.size();
        // Step 1: Transpose
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }

        // Step 2: Reverse each row
        for (int i = 0; i < n; i++) {
            reverse(matrix[i].begin(), matrix[i].end());
        }
    }
};