#include <iostream>
#include <queue>

using namespace std;

vector<int> graph[505];
int n,m;
int vist[505];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> n >> m;

    while (m--) {
        int u, v; cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    queue<int> q;

    vist[1] = 1;
    int cnt = 0;
    for (int nxt : graph[1]) {
        q.push(nxt);
        vist[nxt] = 1;
        cnt++;
    }

    while (!q.empty()) {
        int cur = q.front(); q.pop();
        for (int nxt: graph[cur]) {
            if (vist[nxt] == 1) continue;
            cnt++;
            vist[nxt] = 1;
        }
    }

    cout << cnt;


}