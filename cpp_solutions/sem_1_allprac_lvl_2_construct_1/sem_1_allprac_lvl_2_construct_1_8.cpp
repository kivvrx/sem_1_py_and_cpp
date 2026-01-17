#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> results;

    while (t--) {
        long long n, l, r;
        cin >> n >> l >> r;

        vector<long long> a(n + 1);
        bool ok = true;

        for (long long i = 1; i <= n; i++) {
            long long k_min = (l + i - 1) / i; 
            long long k_max = r / i;

            if (k_min > k_max) {
                ok = false;
                break;
            }

            a[i] = k_min * i;
        }

        if (!ok) {
            results.push_back("NO");
        } else {
            string result = "YES";
            string res;
            results.push_back(result);
            for (long long i = 1; i <= n; i++) {
                res += to_string(a[i]) + " ";
            }
            results.push_back(res); 
        }
    }

    for (const string& res : results) {
        cout << res << "\n";
    }

    return 0;
}
