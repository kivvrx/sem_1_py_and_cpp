#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

int main() {
    int t;
    cin >> t;

    vector<int> answers;
    answers.reserve(t);

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n), b(n);
        for (int &x : a) cin >> x;
        for (int &x : b) cin >> x;

        unordered_map<int, int> A_cnt, B_cnt;

        for (int i = 0; i < n; ) {
            int j = i;
            while (j < n && a[j] == a[i]) j++;
            A_cnt[a[i]] = max(A_cnt[a[i]], j - i);
            i = j;
        }

        for (int i = 0; i < n; ) {
            int j = i;
            while (j < n && b[j] == b[i]) j++;
            B_cnt[b[i]] = max(B_cnt[b[i]], j - i);
            i = j;
        }

        int ans = 1;

        for (auto &p : A_cnt) {
            int x = p.first;
            ans = max(ans, A_cnt[x] + B_cnt[x]);
        }

        for (auto &p : B_cnt) {
            int x = p.first;
            ans = max(ans, A_cnt[x] + B_cnt[x]);
        }

        answers.push_back(ans);
    }

    for (int x : answers) {
        cout << x << "\n";
    }

    return 0;
}
