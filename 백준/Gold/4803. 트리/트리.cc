#include <iostream>
#include <vector>
#include <queue>

using namespace std;


//4803
bool is_tree = true;

int cnt_tree(int node, int edge) {
    vector<int> graph[505];
    int vist[505] = {0,};
    int par[505] = {0,}; // par[i] = parent node of i-th node

    while (edge--) {
        int u, v; cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    int cnt = 0;

    for (int i=1; i<=node; i++) {
        if (vist[i] != 0) continue;

        is_tree = true;
        queue<int> q;
        q.push(i); vist[i] = 1;

        while (!q.empty()) {
            int cur = q.front(); q.pop();
            for (int nxt: graph[cur]) {
                if (nxt == par[cur]) continue;

                if (vist[nxt] != 0) {
                    is_tree = false;
                    continue;
                }

                par[nxt] = cur;
                q.push(nxt);
                vist[nxt] = 1;
            }
        }

        if (is_tree) cnt++;
    }

    return cnt;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=0;

    while (true) {
        t++;
        int n, m;
        cin >> n >> m;
        if (n == 0 && m == 0) break;

        int ans = ans = cnt_tree(n, m);

        cout << "Case " << t << ": ";
        if (ans==0) cout << "No trees.\n";
        else if (ans == 1) cout << "There is one tree.\n";
        else cout << "A forest of " << ans << " trees.\n";

    }


    return 0;
}