#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <algorithm>

using namespace std;

vector<int> graph[1005];
bool vist_bfs[1005];
bool vist_dfs_recursive[1005];
bool vist_dfs_stack[1005];

int node, edge, start;

void bfs() {
    queue<int> q;
    q.push(start); vist_bfs[start] = true;

    while (!q.empty()) {
        int cur = q.front(); q.pop();
        cout << cur << ' ';

        for (int nxt: graph[cur]) {
            if (vist_bfs[nxt]) continue;
            q.push(nxt);
            vist_bfs[nxt] = true;
        }
    }
}

void dfs_recursive(int cur) {
    vist_dfs_recursive[cur] = true;
    cout << cur << ' ';
    for (int nxt: graph[cur]) {
        if (vist_dfs_recursive[nxt]) continue;
        dfs_recursive(nxt);
    }
}

void dfs_stack() {
    stack<int> s;
    s.push(start); vist_dfs_stack[start] = true;

    while (!s.empty()) {
        int cur = s.top(); s.pop();
        cout << cur << ' ';

        for (int nxt: graph[cur]) {
            if (vist_dfs_stack[nxt]) continue;
            s.push(nxt);
            vist_dfs_stack[nxt] = true;
        }
    }
}


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> node >> edge >> start;

    while (edge--) {
        int u, v; cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    for (int i=1; i<=node; i++) {
        sort(graph[i].begin(), graph[i].end());
    }

    dfs_recursive(start); cout << '\n';
    // dfs_stack(); cout << '\n';
    bfs();




    return 0;
}