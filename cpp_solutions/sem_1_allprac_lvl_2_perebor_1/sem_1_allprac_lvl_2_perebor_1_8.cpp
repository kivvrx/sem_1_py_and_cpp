#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    int best = -1;

    for (int x = 1; x <= n; x++) {
        int total = 0;

        for (int i = 1; i <= n; i++) {
            int cost = abs(x - i) + (i - 1) + abs(x - 1);
            total += 2 * a[i] * cost;
        }

        if (best == -1 || total < best)
            best = total;
    }

    cout << best << "\n";
    return 0;
}
