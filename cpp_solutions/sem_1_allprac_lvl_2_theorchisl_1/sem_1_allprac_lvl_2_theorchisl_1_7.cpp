#include <iostream>
#include <vector>

using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> ans;
    ans.reserve(t);

    while (t--) {
        long long x, y;
        cin >> x >> y;
        long long d = x - y;

        if (d == 1) ans.push_back("NO");
        else ans.push_back("YES");
    }

    for (const string &s : ans) {
        cout << s << "\n";
    }

    return 0;
}
