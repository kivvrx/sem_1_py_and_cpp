#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> ans;
    ans.reserve(t); 

    while (t--) {
        long long n;
        cin >> n;

        long long x = n;
        while (x % 2 == 0) {
            x /= 2;
        }

        if (x == 1)
            ans.push_back("NO");
        else
            ans.push_back("YES");
    }

    for (const string &s : ans) {
        cout << s << "\n";
    }

    return 0;
}
