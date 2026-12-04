#include <iostream>
#include <vector>
#include <queue>

using namespace std;

vector<pair<int, int>> adj[1005];
const int INF = 1e9;
int d[1005];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    for(int i=1; i<=n; i++) {
        d[i] = INF;
    }

    int a, b, w;
    for(int i=0; i<m; i++) {
        cin >> a >> b >> w;
        adj[a].push_back({b, w});
    }

    int start, end;
    cin >> start >> end;

    // {거리, 정점} 으로 해야지 우선순위큐
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, start});
    d[start] = 0;

    while(!pq.empty()) {
        auto cur = pq.top();
        pq.pop();

        if(cur.second == end) break;
        if(d[cur.second] != cur.first) continue;

        for(auto [next, weight] : adj[cur.second]) {
            if(d[next] <= d[cur.second] + weight) continue;
            d[next] = d[cur.second] + weight;
            pq.push({d[next], next});
        }
    }

    cout << d[end];

    return 0;
}