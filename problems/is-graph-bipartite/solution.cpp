class Solution {
    bool dfs(vector<vector<int>>& g, int i, int c, vector<int>& color) {
        color[i] = c;

        for (const int j : g[i]) {
            if (color[j] == c) {
                return false;
            }

            if (color[j] == 0) {
                if (!dfs(g, j, -c, color)) {
                    return false;
                }
            }
        }

        return true;
    }

public:
    bool isBipartite(vector<vector<int>>& graph) {
        vector<int> color(graph.size(), 0);

        for (int i = 0; i < graph.size(); i++) {
            if (color[i] == 0) {
                if (!dfs(graph, i, 1, color)) {
                    return false;
                }
            }
        }

        return true;
    }
};