class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int x=0;
        for (int i=0; i<mat.size(); i++) {
            for (int j=0; j<mat.size(); j++) {
                if (i==j || i+j == mat.size()-1) {
                    x+=mat[i][j];
                }
            }
        }
        return x;
    }
};