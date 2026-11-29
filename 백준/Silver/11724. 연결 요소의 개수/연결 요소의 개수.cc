#include <iostream>
#include <vector>
#include <queue>

using namespace std;

vector<int> graph[1005];
bool vist[1005];


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int node, edge; cin >> node >> edge;

    while (edge--) {
        int u, v; cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    // bfs
    int cnt = 0;
    for (int i=1; i<= node; i++) {
        if (vist[i]) continue;
        cnt++;

        queue<int> q;
        q.push(i); vist[i] = true;

        while (!q.empty()) {
            int cur = q.front(); q.pop();

            for (int nxt : graph[cur]) {

                if (vist[nxt]) continue;

                q.push(nxt);
                vist[nxt] = true;
            }
        }

    }

    cout << cnt;

    return 0;
}