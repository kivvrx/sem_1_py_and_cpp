#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    vector<long long> anss;
    while (t--) {
        long long n, k;
        cin >> n >> k;

        long long ans;
        if (n < k) {
            ans = k - n;
            // b = (n+k) / 2
        } else {
            if ((n + k) % 2 == 0)
                ans = 0;
            else
                ans = 1;
        }
        anss.push_back(ans);
    }
    for (const auto& a : anss) cout << a << '\n';

    return 0;
}
