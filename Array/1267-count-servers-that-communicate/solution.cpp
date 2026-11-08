class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int m =grid.size(), n = grid[0].size();
        vector<int>rowcount(m,0),colcount(n,0);
        for(int a = 0 ; a < m ; a++){
            for(int b = 0 ; b < n ; b++){
                if(grid[a][b] == 1){
                    rowcount[a]++;
                    colcount[b]++;
                }
            }
        }
        int result = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1 && (rowcount[i] > 1 || colcount[j] > 1)) {
                    result++;
                }
            }
        }
        return result;
    }
};
