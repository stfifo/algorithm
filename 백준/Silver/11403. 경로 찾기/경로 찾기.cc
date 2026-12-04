#include <iostream>
#include <vector>

using namespace std;

vector<int> graph[105];
int vist[105];
int path[105][105];

void dfs(int cur) {
    for (int nxt: graph[cur]) {
        if (vist[nxt] != 0) continue;
        vist[nxt]++;
        dfs(nxt);
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    for (int i=1; i<=n; i++) {
        for (int j=1; j<=n; j++) {
            int x; cin >> x;
            if (x != 0) graph[i].push_back(j);
        }
    }

    for (int i=1; i<=n; i++) {
        for (int j=1; j<=n; j++) {
            fill(vist, vist+105, 0);
            dfs(i);
            if (vist[j] != 0) path[i][j] = 1;
        }
    }

    for (int i=1; i<=n; i++) {
        for (int j=1; j<=n; j++) {
            cout << path[i][j] << ' ';
        }
        cout << '\n';
    }

}