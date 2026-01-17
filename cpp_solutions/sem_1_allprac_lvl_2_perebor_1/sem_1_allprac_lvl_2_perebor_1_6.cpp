#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> price(n);
    for (int i = 0; i < n; i++) cin >> price[i];

    vector<set<int>> adj(n);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        u--, v--; // 0 индексация
        adj[u].insert(v);
        adj[v].insert(u);
    }

    int min_sum = -1;

    // перебираем все пары (u,v)
    for (int u = 0; u < n; u++) {
        for (int v : adj[u]) {
            if (u >= v) continue; // чтобы не повторять

            // ищем общих соседей w
            for (int w : adj[u]) {
                if (w == v) continue;
                if (adj[v].count(w)) {
                    int total = price[u] + price[v] + price[w];
                    if (min_sum == -1 || total < min_sum)
                        min_sum = total;
                }
            }
        }
    }

    cout << min_sum << "\n";
    return 0;
}
