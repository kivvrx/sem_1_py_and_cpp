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

        vector<int> a(n);
        for (int &x : a) cin >> x;

        // Берём чётность первого столбца
        int parity = a[0] % 2;
        bool ok = true;

        for (int i = 1; i < n; i++) {
            if (a[i] % 2 != parity) {
                ok = false;
                break;
            }
        }

        if (ok)
            ans.push_back("YES");
        else
            ans.push_back("NO");
    }

    for (const string &s : ans)
        cout << s << "\n";

    return 0;
}
