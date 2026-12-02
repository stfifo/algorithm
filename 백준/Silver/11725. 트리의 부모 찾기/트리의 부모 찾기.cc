#include <iostream>
#include <queue>

using namespace std;

vector<int> graph[100005];
int par[100005]; // par[i]: i번의 부모 번호

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    priority_queue<int, vector<int>, greater<>> pq;

    int n; cin >> n;
    int len = n;

    while (n--) {
        int u, v; cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }


    // bfs
    queue<int> q;
    q.push(1);
    while (!q.empty()) {
        int cur = q.front(); q.pop();
        for (int nxt: graph[cur]) {
            if (par[nxt] != 0) continue;
            q.push(nxt);
            par[nxt] = cur;
        }
    }

    for (int i=2; i<=len; i++) {
        cout << par[i] << '\n';
    }




    return 0;
}