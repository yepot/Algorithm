#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
#include <algorithm>

using namespace std;

vector<string> name(1005);
vector<int> adj[1005];
unordered_map<string, int> id;
int deg[1005];
vector<int> ch[1005];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n;

    for(int i=0; i<n; i++) {
        cin >> name[i];
    }
    sort(name.begin(), name.begin() + n); //정렬범위 체크!!

    for(int i=0; i<n; i++) {
        id[name[i]] = i;
    }

    cin >> m;
    for(int i=0; i<m; i++) {
        string a, b;
        cin >> a >> b;
        adj[id[b]].push_back(id[a]);
        deg[id[a]]++;
    }

    vector<int> root;
    for(int i=0; i<n; i++) {
        if(deg[i] == 0) root.push_back(i);
    }

    cout << root.size() << '\n';
    for(int i=0; i<root.size(); i++) {
        cout << name[root[i]] << ' ';
    }
    cout << '\n';

    for(int i=0; i<n; i++) {
        sort(adj[i].begin(), adj[i].end());
        for(int next : adj[i]) {
            if(deg[next] - deg[i] == 1) {
                ch[i].push_back(next);
            }
        }
    }
    
    for(int i=0; i<n; i++) {
        cout << name[i] << ' ' << ch[i].size() << ' ';
        for(int next : ch[i]) {
            cout << name[next] << ' ';
        }
        cout << '\n';

    }

    return 0;
}