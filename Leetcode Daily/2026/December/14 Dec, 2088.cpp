
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> pref(n, vector<int>(m, 0));
        vector<vector<int>> suff(n, vector<int>(m, 0));

        // Horizontal prefix consecutive ones
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 1) {
                    pref[i][j] = 1;
                    if(j > 0)
                        pref[i][j] += pref[i][j-1];
                }
            }
        }

        // Horizontal suffix consecutive ones
        for(int i = 0; i < n; i++) {
            for(int j = m-1; j >= 0; j--) {
                if(grid[i][j] == 1) {
                    suff[i][j] = 1;
                    if(j+1 < m)
                        suff[i][j] += suff[i][j+1];
                }
            }
        }

        // Calculate maximum horizontal expansion
        vector<vector<int>> mat(n, vector<int>(m, 0));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                mat[i][j] = min(pref[i][j], suff[i][j]);
            }
        }

        int ans = 0;

        // Downward pyramids
        for(int j = 0; j < m; j++) {
            int h = 0;

            for(int i = 0; i < n; i++) {
                h = min(mat[i][j], h + 1);
                ans += max(0, h - 1);
            }

            // Upward pyramids
            h = 0;

            for(int i = n-1; i >= 0; i--) {
                h = min(mat[i][j], h + 1);
                ans += max(0, h - 1);
            }
        }

        return ans;
    }
};
