#include <iostream>

using namespace std;

int heap[100005];
int sz=0;

void push(int x) {
    heap[++sz] = x;

    int idx = sz;
    while (idx != 1) {
        int par = idx / 2;
        if (heap[par] <= heap[idx]) break;

        swap(heap[par], heap[idx]);
        idx = par;
    }
}

int top() {
    return heap[1];
}

void pop() {
    heap[1] = heap[sz];
    heap[sz] = 0; sz--;

    int idx = 1;
    while (2*idx <= sz) {
        int left_ch = idx*2, right_ch = idx*2 + 1;
        int min_ch = left_ch;
        if (right_ch <= sz && heap[left_ch] > heap[right_ch]) min_ch = right_ch;

        if (heap[min_ch] >= heap[idx]) break;

        swap(heap[min_ch], heap[idx]);
        idx = min_ch;
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n; cin >> n;

    while (n--) {
        int x; cin >> x;

        if (x>0) push(x);
        else if (x==0) {
            if (sz == 0) cout << "0\n";
            else {
                cout << top() << '\n';
                pop();
            }
        }
    }

    return 0;
}