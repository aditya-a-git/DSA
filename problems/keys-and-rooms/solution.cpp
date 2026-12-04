class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<bool> vis(rooms.size(), false);
        queue<int> q;
        q.push(0);
        vis[0] = true;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (const int v : rooms[u]) {
                if (!vis[v]) {
                    q.push(v);
                    vis[v] = true;
                }
            }
        }

        for (const bool b : vis) {
            if (!b) {
                return false;
            }
        }

        return true;
    }
};