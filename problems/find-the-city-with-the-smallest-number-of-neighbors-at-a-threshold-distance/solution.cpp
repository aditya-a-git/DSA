class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int thresh) {
        vector<vector<int>> dis(n, vector<int>(n, INT_MAX));

        for (const auto& e : edges) {
            dis[e[0]][e[1]] = e[2];
            dis[e[1]][e[0]] = e[2];
        }

        for (int i = 0; i < n; i++) {
            dis[i][i] = 0;
        }

        for (int k = 0; k < n; k++) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    if (dis[i][k] != INT_MAX && dis[k][j] != INT_MAX) {
                        dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
                    }
                }
            }
        }

        int city = -1;
        int reach = INT_MAX;

        for (int i = 0; i < n; i++) {
            int r = 0;

            for (int j = 0; j < n; j++) {
                if (i != j && dis[i][j] <= thresh) {
                    r++;
                }
            }

            if (r <= reach) {
                reach = r;
                city = max(city, i);
            }
        }

        return city;
    }
};