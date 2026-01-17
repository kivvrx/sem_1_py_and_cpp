#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<pair<long long, long long>> ans;
    ans.reserve(t);

    while (t--) {
        long long a, b;
        cin >> a >> b;

        if (a == b) {
            ans.push_back({0, 0});
            continue;
        }

        long long d = llabs(a - b);
        long long r = a % d;

        long long steps_down = r;
        long long steps_up = d - r;

        ans.push_back({d, min(steps_down, steps_up)});
    }

    for (auto &p : ans) {
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}
