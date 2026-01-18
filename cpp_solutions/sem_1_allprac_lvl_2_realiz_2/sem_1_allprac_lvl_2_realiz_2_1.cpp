#include <iostream>
#include <vector>

using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> ans;
    ans.reserve(t); 

    while (t--) {
        int n;
        cin >> n;
        vector<long long> h(n);
        for (int i = 0; i < n; i++) cin >> h[i];

        bool ok = true;
        for (int i = 0; i < n; i++) {
            if (h[i] < i) {
                ok = false;
                break;
            }
        }

        ans.push_back(ok ? "YES" : "NO");
    }

    for (const string &s : ans)
        cout << s << '\n';

    return 0;
}
