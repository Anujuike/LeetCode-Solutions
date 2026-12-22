class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> dist(n, 1e9);
        dist[src] = 0;
        for (int i = 0; i <= k; i++) {
            vector<int> next = dist;
            for (auto& it : flights) {
                int u = it[0], v = it[1], w = it[2];
                if (dist[u] != 1e9) {
                    next[v] = min(next[v], dist[u] + w);
                }
            }
            dist = next;
        }
        return dist[dst] == 1e9 ? -1 : dist[dst];
    }
};