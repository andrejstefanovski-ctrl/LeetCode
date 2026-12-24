class Solution {
public:
    void dfs(vector<vector<int>>& image, int i, int j, int color, int ref) {
        if (i<0 || j<0 || i>=image.size() || j>=image[0].size()) return;
        if (image[i][j] != ref) return;
        image[i][j] = color;
        dfs(image, i+1, j, color, ref);
        dfs(image, i, j+1, color, ref);
        dfs(image, i-1, j, color, ref);
        dfs(image, i, j-1, color, ref);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int ref = image[sr][sc];
        if (ref==color) return image;
        dfs(image, sr, sc, color, ref);
        return image;
    }
};