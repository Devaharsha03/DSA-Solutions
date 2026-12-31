class Solution {
public:
    int n, m;
    int dr[4] = {-1, 0, 1, 0};
    int dc[4] = {0, -1, 0, 1};
    int solve(int i, int j, int count, vector<vector<int>>& grid) {
        if (i < 0 || j < 0 || i >= n || j >= m) {
            return 0;
        }
        if (grid[i][j] == -1 || grid[i][j] == 69) {
            return 0;
        }
        if (count == 0 && grid[i][j] == 2) {
            return 1;
        }
        if (grid[i][j] == 2 && count != 0) {
            return 0;
        }
        int temp = grid[i][j];
        grid[i][j] = 69;
        int ans = 0;
        for (int k = 0; k < 4; k++) {
            int ni = dr[k] + i;
            int nj = dc[k] + j;


            ans += solve(ni, nj, count - 1, grid);
        }
        grid[i][j] = temp;

        return ans;

    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        int count = 0;

        for (auto &it : grid) {
            for (int x : it) {
                if (x == 0) {
                    count++;
                }
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    return solve(i, j, count + 1, grid);
                }
            }
        }
        return 0;
    }
};