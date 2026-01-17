#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    if (n == 1) {
        cout << -1 << "\n";
        return 0;
    }

    // перебор
    for (int mask = 1; mask < (1 << n) - 1; mask++) {
        int sumG = 0, sumA = 0;
        vector<int> G;

        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) {
                sumG += a[i];
                G.push_back(i + 1);
            } else {
                sumA += a[i];
            }
        }

        if (sumG != sumA) {
            cout << G.size() << "\n";
            for (int x : G) cout << x << " ";
            cout << "\n";
            return 0;
        }
    }

    cout << -1 << "\n";
    return 0;
}
