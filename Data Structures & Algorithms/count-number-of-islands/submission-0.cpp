class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int, int>> q;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        int count = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!vis[i][j] && grid[i][j] == '1') {
                    q.push({i, j});
                    vis[i][j] = 1;
                    while (!q.empty()) {
                        int first = q.front().first;
                        int second = q.front().second;
                        q.pop();
                        int dirow[4] = {-1, 1, 0, 0};
                        int dicol[4] = {0, 0, -1, 1};
                        for (int k = 0; k < 4; k++) {
                            int nr = first + dirow[k];
                            int nc = second + dicol[k];
                            if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
                                !vis[nr][nc] && grid[nr][nc] == '1') {
                                q.push({nr, nc});
                                vis[nr][nc] = 1;
                            }
                        }
                    }
                    count++;
                }
            }
        }
        return count;
    }
};