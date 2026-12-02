#include <iostream>
#include <queue>

using namespace std;

int val[30];
int left_ch[30]; //left[i]: i번쨰 노드의 왼쪽 자식
int right_ch[30];

void preorder(int cur) {
    // root - left - right
    cout << char(cur - 1+ 'A');
    if (left_ch[cur] != 0) preorder(left_ch[cur]);
    if (right_ch[cur] != 0) preorder(right_ch[cur]);
}

void inorder(int cur) {
    // left - root - right
    if (left_ch[cur] != 0) inorder(left_ch[cur]);
    cout << char(cur - 1+ 'A');
    if (right_ch[cur] != 0) inorder(right_ch[cur]);
}

void postorder(int cur) {
    // left - right - root
    if (left_ch[cur] != 0) postorder(left_ch[cur]);
    if (right_ch[cur] != 0) postorder(right_ch[cur]);
    cout << char(cur - 1+ 'A');
}


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n; cin >> n;

    while (n--) {
        char v, lc, rc; cin >> v >> lc >> rc;
        int cur = v - 'A'+1;
        if (lc != '.') left_ch[cur] = lc-'A'+1;
        if (rc != '.') right_ch[cur] = rc-'A'+1;
    }

    preorder(1);
    cout << '\n';
    inorder(1);
    cout << '\n';
    postorder(1);

    return 0;
}