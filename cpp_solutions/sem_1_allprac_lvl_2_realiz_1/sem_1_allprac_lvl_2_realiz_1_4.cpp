#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;
int main() {
    int t;
    cin >> t;
    vector<int> ans;
    while (t--) {
        int n;
        char c;
        cin >> n >> c;
        string s;
        cin >> s;
        vector<int> green_pos;
        for (int j = 0; j < n; ++j) {
            if (s[j] == 'g') {
                green_pos.push_back(j);
            }
        }
        int res = 0;
        for (int i = 0; i < n; ++i) {
            if (s[i] != c) continue;
            auto it = lower_bound(green_pos.begin(), green_pos.end(), i);
            if (it != green_pos.end()) {
                res = max(res, *it - i);
            } else {
                res = max(res, green_pos[0] + n - i);
            }
        }
        ans.push_back(res);
    }
    for (const auto& a : ans) {
        cout << a << '\n';
    }
    return 0;
}
