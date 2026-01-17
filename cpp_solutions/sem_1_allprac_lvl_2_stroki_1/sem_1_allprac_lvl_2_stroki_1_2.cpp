#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    int k;
    cin >> k;

    vector<string> answers;
    answers.reserve(k);

    while (k--) {
        int n;
        cin >> n;

        string s, t;
        cin >> s >> t;

        vector<int> diff;
        diff.reserve(n);

        for (int i = 0; i < n; i++) {
            if (s[i] != t[i]) {
                diff.push_back(i);
            }
        }

        if (diff.size() != 2) {
            answers.push_back("No");
            continue;
        }

        int p = diff[0];
        int q = diff[1];

        if (s[p] == s[q] && t[p] == t[q]) {
            answers.push_back("Yes");
        } else {
            answers.push_back("No");
        }
    }

    for (const string &ans : answers) {
        cout << ans << "\n";
    }

    return 0;
}
