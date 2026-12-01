class Solution {
    int dfs(vector<vector<int>>& g, int i, vector<bool>& vis){
        vis[i] = true;
        int count = 0;

        for(const int j : g[i]){
            if(!vis[j]){
                count += dfs(g, j, vis);
            }
        }

        return count + 1;
    }
public:
    int makeConnected(int n, vector<vector<int>>& con) {
        if(con.size() < n - 1){
            return -1;
        }

        vector<vector<int>> g(n);
        vector<bool> vis(n, false);

        for(const auto& vec : con){
            g[vec[0]].push_back(vec[1]);
            g[vec[1]].push_back(vec[0]);
        }

        dfs(g, 0, vis);
        int count = 0;

        for(int i = 1; i < n; i++){
            if(!vis[i]){
                count++;
                dfs(g, i, vis);
            }
        }

        return count;
    }
};