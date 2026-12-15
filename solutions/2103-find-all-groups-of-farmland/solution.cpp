
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& l) {
        int m = l.size();
        int n = l[0].size();

        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(l[i][j] == 1) {
                    int r = i, c = j;

                    while(r + 1 < m && l[r + 1][j] == 1) {
                        r++;
                    }

                    while(c + 1 < n && l[i][c + 1] == 1) {
                        c++;
                    }

                    ans.push_back({i, j, r, c});

                    for(int x = i; x <= r; x++) {
                        for(int y = j; y <= c; y++) {
                            l[x][y] = 0;
                        }
                    }
                }
            }
        }

        return ans;
    }
};

