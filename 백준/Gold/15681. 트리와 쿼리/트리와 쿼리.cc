#include <iostream>
#include <vector>

using namespace std;

vector<int> graph[100005];
int sub_cnt[100005]; // sub_cnt[i] = 정점 i를 루트로 하는 서브트리에 속한 정점의 수

int n, root, query;
int sub_root;

void dfs(int cur, int par) {
    sub_cnt[cur] = 1;
    for (int nxt: graph[cur]) {
        if (nxt == par) continue;
        dfs(nxt, cur);

        sub_cnt[cur] += sub_cnt[nxt];
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> n >> root >> query;

    int t = n-1;
    while (t--) {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    dfs(root, -1);

    while (query--) {
        cin >> sub_root;
        cout << sub_cnt[sub_root] << '\n';

    }



    return 0;
}