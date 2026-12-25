class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        const long long MOD = 1e9 + 7;
        const long long INF = LLONG_MAX / 4;

        vector<long long> ways(n, 0);
        vector<long long> dist(n, INF);
        vector<vector<pair<int, long long>>> adj(n);

        for (const auto& i : roads) {
            adj[i[0]].push_back({i[1], i[2]});
            adj[i[1]].push_back({i[0], i[2]});
        }

        priority_queue<pair<long long, int>,
                       vector<pair<long long, int>>,
                       greater<pair<long long, int>>> pq;

        dist[0] = 0;
        ways[0] = 1;
        pq.push({0, 0});

        while (!pq.empty()) {
            long long d = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if (d > dist[node]) continue;

            for (const auto& i : adj[node]) {
                int other_node = i.first;
                long long req_weight = i.second;
                long long new_dist = dist[node] + req_weight;

                if (dist[other_node] > new_dist) {
                    dist[other_node] = new_dist;
                    ways[other_node] = ways[node];
                    pq.push({dist[other_node], other_node});
                } else if (dist[other_node] == new_dist) {
                    ways[other_node] = (ways[other_node] + ways[node]) % MOD;
                }
            }
        }

        return static_cast<int>(ways[n - 1] % MOD);
    }
};