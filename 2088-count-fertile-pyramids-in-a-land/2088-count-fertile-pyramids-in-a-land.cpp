class Solution {
public:
    int m, n;
    vector<vector<int>> lastZero;
    bool allOnes(int row, int l, int r) { return lastZero[row][r] < l; }
    int solve(int lefti, int leftj, int righti, int rightj,
              vector<vector<int>>& grid) {
        int ni = lefti + 1, ri = righti + 1;
        int lj = leftj - 1, rj = rightj + 1;
        if (ni >= m || ri >= m || lj < 0 || rj >= n)
            return 0;
        if (!allOnes(ni, lj, rj))
            return 0;
        return 1 + solve(ni, lj, ri, rj, grid);
    }
    int solvei(int lefti, int leftj, int righti, int rightj,
               vector<vector<int>>& grid) {
        int ni = lefti - 1, ri = righti - 1;
        int lj = leftj - 1, rj = rightj + 1;
        if (ni < 0 || ri < 0 || lj < 0 || rj >= n)
            return 0;
        if (!allOnes(ni, lj, rj))
            return 0;
        return 1 + solvei(ni, lj, ri, rj, grid);
    }
    int countPyramids(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        lastZero.assign(m, vector<int>(n, -1));
        for (int i = 0; i < m; i++) {
            int last = -1;
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0)
                    last = j;
                lastZero[i][j] = last;
            }
        }
        int ans = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    ans += solve(i, j, i, j, grid);
                    ans += solvei(i, j, i, j, grid);
                }
            }
        }
        return ans;
    }
};