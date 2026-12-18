#include <iostream>
#include <vector>
#include <queue>

using namespace std;

vector<int> adj[32005];
int deg[32005];
vector<int> answer;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    
    int a, b;
    for(int i=0; i<m; i++) {
        cin >> a >> b;
        adj[a].push_back(b);
        deg[b] ++;
    }

    priority_queue<int, vector<int>, greater<int>> pq;
    for(int i=1; i<=n; i++) {
        if(deg[i] == 0) pq.push(i);
    }

    while(!pq.empty()) {
        int cur = pq.top();
        pq.pop();
        answer.push_back(cur);

        for(int next : adj[cur]) {
            deg[next] --;
            if(deg[next] == 0) pq.push(next);
        }
    }

    for(int i=0; i<answer.size(); i++) {
        cout << answer[i] << ' ';
    }
    return 0;
}