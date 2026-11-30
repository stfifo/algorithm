#include <iostream>
#include <queue> // priority queue

using namespace std;

struct cmp {
    bool operator()(int a, int b) {
        if (abs(a) != abs(b)) return abs(a) > abs(b);
        return a > b;
    }
};

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n; cin >> n;
    priority_queue<int, vector<int>, cmp> pq;

    while (n--) {
        int x; cin >> x;
        if (x != 0) pq.push(x);
        else if (pq.empty()) cout << "0\n";
        else {
            cout << pq.top() << '\n';
            pq.pop();
        }
    }

}