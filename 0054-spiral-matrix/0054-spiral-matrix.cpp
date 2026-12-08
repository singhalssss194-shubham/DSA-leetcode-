class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;
        int n = matrix.size();
        int m = matrix[0].size();
        int top = 0, btm = n - 1;
        int right = m - 1, left = 0;
        while (top <= btm && left <= right) {
            for (int i = left; i <= right; i++) {
                ans.push_back(matrix[top][i]);
            }
            top++;
            for (int j = top; j <= btm; j++) {
                ans.push_back(matrix[j][right]);
            }
            right--;
            if (top <= btm) {
                for (int i = right; i >= left; i--) {
                    ans.push_back(matrix[btm][i]);
                }
                btm--;
            }
            if (left <= right) {
                for (int j = btm; j >= top; j--) {
                    ans.push_back(matrix[j][left]);
                }
                left++;
            }
        }

        return ans;
    }
};