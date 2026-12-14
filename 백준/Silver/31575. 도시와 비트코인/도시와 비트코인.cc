#include <iostream>
using namespace std;

#define x first
#define y second

int n, m;
int graph[505][505];
int vist[505][505];
int dx[2] = {0, 1};
int dy[2] = {1, 0};

bool possible = false;

void dfs(pair<int, int> cur) {
    if (cur.x == m && cur.y == n) possible = true;
    if (possible) return;
    vist[cur.x][cur.y] = 1;
    for (int i=0; i<2; i++) {
        int nx = cur.x + dx[i];
        int ny = cur.y + dy[i];

        if (nx>m || ny>n) continue;
        if (graph[nx][ny] != 1) continue;
        if (vist[nx][ny] == 1) continue;
        dfs({nx, ny});
    }
}

int main() {

    cin >> n >> m;

    for (int i=1; i<=m; i++) {
        for (int j=1; j<=n; j++) {
            cin >> graph[i][j];
        }
    }

    if (n==1 && m==1) {
        cout << "Yes";
        return 0;
    }

    dfs({1,1});

    if (possible) cout << "Yes";
    else cout << "No";

    return 0;
}