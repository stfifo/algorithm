#include <iostream>
#include <vector>
using namespace std;

vector<int> graph[505];
int vist[505] = {0,};
bool is_tree = true;

void dfs(int cur, int par) {
    vist[cur] = 1;
    for (int nxt: graph[cur]) {
        if (nxt == par) continue;
        if (vist[nxt] != 0) {
            is_tree = false; continue;
        }

        dfs(nxt, cur);
    }
}


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=0, cnt=0;
    while (true) {
        int n, m; cin >> n >> m;
        if (n==0 && m==0) break;

        t++;

        // init
        cnt = 0;
        for (int i=0; i<=n; i++) graph[i].clear();
        fill(vist, vist+n+1, 0);

        while (m--) {
            int u,v;
            cin >> u >> v;
            graph[u].push_back(v);
            graph[v].push_back(u);
        }

        for (int i=1; i<=n; i++) {
            if (vist[i] != 0) continue;

            is_tree = true;
            dfs(i, 0);
            if (is_tree) cnt++;
        }


        cout << "Case " << t << ": ";
        if (cnt == 0) cout << "No trees.\n";
        else if (cnt == 1) cout << "There is one tree.\n";
        else cout << "A forest of " << cnt << " trees.\n";
    }
}