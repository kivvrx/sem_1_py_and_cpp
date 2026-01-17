#include <vector>
#include <string>
#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> answers;
    answers.reserve(t);

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        vector<int> freq(26, 0);
        string s(n, '?');

        for (int i = 0; i < n; i++) {
            int need = a[i];
            for (int c = 0; c < 26; c++) {
                if (freq[c] == need) {
                    s[i] = char('a' + c);
                    freq[c]++;
                    break;
                }
            }
        }

        answers.push_back(s);
    }

    for (const string &s : answers) {
        cout << s << "\n";
    }

    return 0;
}
