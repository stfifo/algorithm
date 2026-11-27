#include <iostream>
#include <map>
#include <vector>
#include <functional> // greater<T>
#include <algorithm> // lower_bound
#include <set>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, bag_len; cin >> n >> bag_len;
    multimap<int, int, greater<int>> jewelry_map; // price: [w1, w2, ...]
    multiset<int> bag;

    while (n--) {
        int weight, price;
        cin >> weight >> price;

        jewelry_map.emplace(price, weight);
    }

    while (bag_len--) {
        int w; cin>>w;
        bag.insert(w);
    }

    ll total = 0;

    for (auto& [key_price, value_weight]: jewelry_map) {
        auto it = bag.lower_bound(value_weight);
        if (it == bag.end()) continue;
        else {
            total += key_price;
            bag.erase(it);
        }
    }

    cout << total;

    return 0;
}