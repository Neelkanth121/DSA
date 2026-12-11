class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        int ans = 0;
        for(int i=0;i<m;i++) {
            for(int j=0;j<n;j++) {
                if((grid[i][j] == '1') && (vis[i][j] != 1)) {
                    helper(i,j,grid,vis);
                    ans++;
                }
            }
        }
        return ans;
    }

    void helper(int a, int b, vector<vector<char>>& grid, vector<vector<int>>& vis) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>> q;
        q.push({a,b});
        vis[a][b] = 1;

        while(!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            vector<int> r = {0,0,1,-1};
            vector<int> c = {1,-1,0,0};
            for(int i=0;i<4;i++) {
                int newr = row + r[i];
                int newc = col + c[i];
                if(istrue(newr,newc,m,n) && (grid[newr][newc] == '1')) {
                    if(!vis[newr][newc]) {
                        q.push({newr,newc});
                        vis[newr][newc] = 1;
                    }
                }
            }
        }
    }

    bool istrue(int row,int col,int m,int n) {
        return ((row >= 0 && row < m) && (col >= 0 && col < n));
    }
};