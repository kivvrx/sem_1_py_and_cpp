#include <iostream>
#include <vector>
#include <string>
using namespace std;

char pos(char c) {
    return (c == 'B' ? 'R' : 'B');
}

int main() {
    int t;
    cin >> t;
    vector<string> ans;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        bool all_q = true;
        for (char c : s) {
            if (c != '?') {
                all_q = false;
                break;
            }
        }

        if (all_q) {
            for (int i = 0; i < n; ++i) {
                s[i] = (i % 2 == 0 ? 'B' : 'R');
            }
            ans.push_back(s); 
            continue;
        }

        int first_known = -1;
        for (int i = 0; i < n; ++i) {
            if (s[i] != '?') {
                first_known = i;
                break;
            }
        }

        // Заполняем влево
        for (int i = first_known - 1; i >= 0; --i) {
            if (s[i] == '?') {
                s[i] = pos(s[i + 1]);
            }
        }

        // Заполняем вправо
        for (int i = first_known + 1; i < n; ++i) {
            if (s[i] == '?') {
                s[i] = pos(s[i - 1]);
            }
        }

        ans.push_back(s);
    }

    for (const auto& a : ans) {
        cout << a << "\n";
    }
    return 0;
}
