#include <iostream>
#include <set>

using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t; cin >> t;

    while (t--) {
        int k; cin >> k;
        multiset<int> ms;

        while (k--) {
            char oprt; int n;
            cin >> oprt >> n;

            if (oprt == 'I') ms.insert(n);
            else if (oprt == 'D') {
                if (ms.empty()) continue;
                else if (n == -1) ms.erase(ms.begin());
                else if (n == 1) ms.erase(prev(ms.end()));
            }
        }

        if (ms.empty()) cout << "EMPTY\n";
        else cout << *prev(ms.end()) << ' ' << *ms.begin() << '\n';
    }
    
    return 0;
}