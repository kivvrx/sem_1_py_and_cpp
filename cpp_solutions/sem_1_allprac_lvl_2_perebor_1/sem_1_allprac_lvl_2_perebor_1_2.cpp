#include <iostream>
#include <string>
#include <vector>

using namespace std;

int check(int x) {
    int mn = 9, mx = 0;
    while (x > 0) {
        int d = x % 10;
        mn = min(mn, d);
        mx = max(mx, d);
        x /= 10;
    }
    return mx - mn;
}

int main() {
    int t;
    cin >> t;

    vector<int> answers;
    answers.reserve(t);

    while (t--) {
        int l, r;
        cin >> l >> r;

        int best = l;
        int bestraz = check(l);

        int limit = min(r, l + 100);

        for (int x = l; x <= limit; x++) {
            int cur = check(x);
            if (cur > bestraz) {
                bestraz = cur;
                best = x;
            }
            if (bestraz == 9) break;
        }

        answers.push_back(best);
    }

    for (int ans : answers) {
        cout << ans << "\n";
    }

    return 0;
}
