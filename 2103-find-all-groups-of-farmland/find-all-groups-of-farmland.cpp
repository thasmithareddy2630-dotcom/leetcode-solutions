class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {

                    int r1 = i;
                    int c1 = j;

                    int r2 = i;
                    int c2 = j;

                    // Find right boundary
                    while (c2 + 1 < n && land[i][c2 + 1] == 1) {
                        c2++;
                    }

                    // Find bottom boundary
                    while (r2 + 1 < m && land[r2 + 1][j] == 1) {
                        r2++;
                    }

                    // Mark the entire rectangle as visited
                    for (int x = r1; x <= r2; x++) {
                        for (int y = c1; y <= c2; y++) {
                            land[x][y] = 0;
                        }
                    }

                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }

        return ans;
    }
};