class Solution {
    int find(int u, vector<int>& parent) {
        if (u == parent[u]) {
            return u;
        }

        return parent[u] = find(parent[u], parent);
    }

    bool unite(int a, int b, vector<vector<int>>& rest, vector<int>& parent) {
        int pa = find(a, parent);
        int pb = find(b, parent);

        if (pa == pb) {
            return true;
        }

        for (const auto& vec : rest) {
            int px = find(vec[0], parent);
            int py = find(vec[1], parent);

            if (px == pa && py == pb || px == pb && py == pa) {
                return false;
            }
        }

        parent[pb] = pa;
        return true;
    }

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        vector<int> parent(n);
        vector<bool> res;

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for (const auto& vec : requests) {
            res.push_back(unite(vec[0], vec[1], restrictions, parent));
        }

        return res;
    }
};