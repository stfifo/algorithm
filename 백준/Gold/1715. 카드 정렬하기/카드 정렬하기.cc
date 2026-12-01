#include <iostream>
#include <queue> // pq default는 Max Heap
#include <functional>
using namespace std;

int cnt = 0;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    priority_queue<int, vector<int>, greater<>> pq;

    int n; cin >> n;

    while (n--) {
        int x; cin >> x;
        pq.push(x);
    }

    if (pq.size() == 1) {
        cout << 0;
        return 0;
    }

    while (!pq.empty()) {
        int a = pq.top(); pq.pop();
        int b = pq.top(); pq.pop();
        cnt += (a+b);

        if (pq.empty()) break;
        pq.push(a+b);
    }

    cout << cnt;

    return 0;
}