#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> answers; 
    answers.reserve(t);

    while (t--) {
        int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        vector<int> cnt(26, 0);
        for (char c : s) cnt[c - 'a']++;

        int odd = 0;
        for (int x : cnt) {
            if (x % 2 == 1) odd++;
        }

        if (odd <= k + 1) {
            answers.push_back("YES");
        } else {
            answers.push_back("NO");
        }
    }

    for (const string &ans : answers) {
        cout << ans << "\n";
    }

    return 0;
}
