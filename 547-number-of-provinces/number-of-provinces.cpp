class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<int> vis(n,0);
        int ans = 0;
        for(int i=0;i<n;i++) {
            if(vis[i] != 1) {
                helper(isConnected,vis,i);
                ans++;
            }
        }
        return ans;
    }

    void helper(vector<vector<int>>& isConnected, vector<int>& vis, int src) {
        int n = isConnected.size();
        vis[src] = 1;
        queue<int> q;
        q.push(src);

        while(!q.empty()) {
            int node = q.front();
            q.pop();
            for(int i=0;i<n;i++) {
                if((isConnected[node][i] == 1)) {
                    if(vis[i] != 1) {
                        q.push(i);
                        vis[i] = 1;
                    }
                }
            }
        }
    }
};