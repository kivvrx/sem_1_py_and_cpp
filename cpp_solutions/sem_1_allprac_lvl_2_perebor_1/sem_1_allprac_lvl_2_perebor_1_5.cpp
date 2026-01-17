#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];

    long long ans = 0;

    // n = 3
    // все возможные отрезки:
    // l=1: r=1,2,3
    // l=2: r=2,3
    // l=3: r=3
    for (int l = 0; l < n; l++) {
        int curA = 0;
        int curB = 0;
        for (int r = l; r < n; r++) {
            curA |= a[r];
            curB |= b[r];
            ans = max(ans, (long long)curA + curB);
        }
    }

    cout << ans << "\n";
    return 0;
}
