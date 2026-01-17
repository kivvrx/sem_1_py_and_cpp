#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    int q;
    cin >> q;

    vector<string> answers;
    answers.reserve(q);

    while (q--) {
        string s, t;
        cin >> s >> t;

        bool seenS[26] = {false};
        bool seenT[26] = {false};

        for (char c : s) {
            seenS[c - 'a'] = true;
        }
        for (char c : t) {
            seenT[c - 'a'] = true;
        }

        bool ok = false;
        for (int i = 0; i < 26; i++) {
            if (seenS[i] && seenT[i]) {
                ok = true;
                break;
            }
        }

        if (ok) {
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
