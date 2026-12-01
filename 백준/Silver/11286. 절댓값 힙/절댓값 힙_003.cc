#include <iostream>
using namespace std;

int heap[100005]; // 최소힙
int sz=0; // heap에 들어있는 원소의 수

void push(int x) {
    heap[++sz] = x;
    int idx = sz;

    while (idx != 1) {
        int par = idx / 2;
        if (abs(heap[par]) < abs(heap[idx])) break;
        else if (abs(heap[par]) == abs(heap[idx]) && heap[par] <= heap[idx]) break;


        swap(heap[par], heap[idx]);
        idx = par;
    }
}

int top() {
    return heap[1];
}

void pop() {
    /* 1. 마지막 원소를 루트로 올린 후
    2. root -> leaf으로 자식들과 비교
    */
    heap[1] = heap[sz]; // 루트로 올리기
    heap[sz] = 0; sz--;

    int idx = 1;
    while (2*idx <= sz) {
        int left_child = 2*idx, right_child = 2*idx+1;
        int min_child = left_child;
        if (right_child <= sz &&
            (abs(heap[left_child]) > abs(heap[right_child]) ||
            (abs(heap[left_child]) == abs(heap[right_child]) && heap[left_child] > heap[right_child]))) min_child = right_child;

        if (abs(heap[idx]) < abs(heap[min_child])) break;
        else if (abs(heap[idx]) == abs(heap[min_child]) && heap[idx] <= heap[min_child]) break;

        swap(heap[idx], heap[min_child]);
        idx = min_child;
    }
}


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n; cin >> n;

    while (n--) {
        int x; cin >> x;
        if (x != 0) push(x);
        else if (sz == 0) cout << "0\n";
        else {
            cout << top() << '\n';
            pop();
        }
    }
}