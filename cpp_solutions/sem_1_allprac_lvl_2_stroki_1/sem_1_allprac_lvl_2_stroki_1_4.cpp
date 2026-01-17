#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    vector<string> out;    
    out.reserve(t * 2);      

    while (t--) {
        string a, b;
        cin >> a >> b;

        // cовпадают первые буквы
        if (a[0] == b[0]) {
            out.push_back("YES");
            out.push_back(string(1, a[0]) + "*");
            continue;
        }

        // совпадают последние буквы
        if (a.back() == b.back()) {
            out.push_back("YES");
            out.push_back(string("*") + a.back());
            continue;
        }

        // общая подстрока длины 2
        bool ok = false;
        for (int i = 0; i + 1 < (int)a.size(); i++) {
            for (int j = 0; j + 1 < (int)b.size(); j++) {
                if (a[i] == b[j] && a[i+1] == b[j+1]) {
                    out.push_back("YES");
                    out.push_back(string("*") + a[i] + a[i+1] + "*");
                    ok = true;
                    break;
                }
            }
            if (ok) break;
        }

        if (!ok) {
            out.push_back("NO");
        }
    }

    for (auto &s : out) {
        cout << s << "\n";
    }

    return 0;
}
