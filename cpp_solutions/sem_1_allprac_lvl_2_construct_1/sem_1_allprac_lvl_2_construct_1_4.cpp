#include <vector>
#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    vector<long long> ans;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        long long sum = 0;
        for (int i = 0; i < n - 1; i++)
            sum += a[i];

        long long sum_island = 0;
        int l = 0;
        int r = 0;
        bool seen_pos = false;  // уже встречали ненулевой элемент слева?

        for (int i = 0; i < n - 1; ) {
            if (a[i] != 0) {
                l = i;
                seen_pos = true;   // теперь нули справа будут между ненулями
                i++;
                continue;
            }

            // тут a[i] == 0
            int start_zero = i;
            while (i < n - 1 && a[i] == 0) {
                r = i;
                i++;
            }

            if (seen_pos) {
                // считаем нули только если слева уже был настоящий ненуль
                sum_island += r - l;
            }
        }
        ans.push_back((sum + sum_island));
    }
    for (const auto& a : ans) cout << a << '\n';
}
