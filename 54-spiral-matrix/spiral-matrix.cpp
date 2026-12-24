class Solution {
public:
    void helper(vector<vector<int>>& matrix, int left, int right, int top, int bottom, vector<int>& arr) {
        if (left > right || top > bottom) return;
        for (int i=left; i<=right; i++) {
            arr.push_back(matrix[top][i]);
        }
        for (int i=top+1; i<=bottom; i++) {
            arr.push_back(matrix[i][right]);
        }
        if (top < bottom) {
            for (int i=right-1; i>=left; i--) {
                arr.push_back(matrix[bottom][i]);
            }
        }
        if (left < right) {
            for (int i=bottom-1; i>top; i--) {
                arr.push_back(matrix[i][left]);
            }
        }
        helper(matrix, left+1, right-1, top+1, bottom-1, arr);
    }
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> arr;
        helper(matrix, 0, matrix[0].size()-1, 0, matrix.size()-1, arr);
        return arr;
    }
};