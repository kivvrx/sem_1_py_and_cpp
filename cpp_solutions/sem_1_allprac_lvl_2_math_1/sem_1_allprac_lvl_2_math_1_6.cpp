#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    vector<long long> ans;
    while (t--) {
        long long n, r;
        cin >> n >> r;
        // пусть k выбрала 
        if (r >= n) {
            // тут сумма 1 + 2 + ... + n - 1 и еще + 1 
            ans.push_back(n * (n - 1) / 2 + 1);
        } else {
            // тут сумма по 1 + 2 + ... + r
            ans.push_back(r * (r + 1) / 2);
        }
    }
    for (long long a : ans) {
        cout << a << '\n';
    }
    return 0;
}
