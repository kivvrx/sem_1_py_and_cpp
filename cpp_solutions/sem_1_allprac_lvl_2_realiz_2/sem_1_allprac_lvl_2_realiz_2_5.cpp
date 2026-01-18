#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> answers;
    answers.reserve(t);

    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        bool ok = true;
        int i = 0;

        while (i < n) {
            if (s[i] == 'W') {
                i++;
                continue;
            }

            int j = i;
            bool hasR = false, hasB = false;

            while (j < n && s[j] != 'W') {
                if (s[j] == 'R') hasR = true;
                if (s[j] == 'B') hasB = true;
                j++;
            }

            if (!(hasR && hasB)) {
                ok = false;
            }

            i = j;
        }

        answers.push_back(ok ? "YES" : "NO");
    }

    for (const string& ans : answers) {
        cout << ans << "\n";
    }

    return 0;
}

