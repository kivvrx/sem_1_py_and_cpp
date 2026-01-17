#include <iostream>
#include <vector>
using namespace std;

int main() {

    int t;
    cin >> t;
    vector<long long> ans;
    while (t--) {
        long long n, k;
        cin >> n >> k;

        vector<long long> a(n * k);
        for (long long &x : a) cin >> x;

        long long m = (n + 1) / 2;          // позиция медианы в группе
        long long step = n - m + 1;         // шаг между медианами
        long long idx = n * k - step;       // индекс первой медианы с конца

        long long sum = 0;
        for (int i = 0; i < k; i++) {
            sum += a[idx];
            idx -= step;
        }
        ans.push_back(sum);
    }
    for (const auto& a : ans)
        cout << a << "\n";
    return 0;
}
