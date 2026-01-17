#include <iostream>
#include <string>

using namespace std;

int main() {
    string t;
    cin >> t;
    int n = t.size();

    int cnt_non_a = 0;
    for (char c : t) {
        if (c != 'a') cnt_non_a++;
    }

    if (cnt_non_a % 2 == 1) {
        cout << ":(";
        return 0;
    }

    int need = cnt_non_a / 2;

    string s;
    s.reserve(n);

    int taken = 0;

    int pos = 0;
    for (; pos < n; pos++) {
        if (t[pos] != 'a') {
            if (taken < need) {
                s.push_back(t[pos]);
                taken++;
            } else {
                break;
            }
        } else {
            s.push_back('a');
        }
    }

    string s2 = t.substr(pos);

    for (char c : s2) {
        if (c == 'a') {
            cout << ":(";
            return 0;
        }
    }

    string removed;
    for (char c : s) {
        if (c != 'a') removed.push_back(c);
    }

    if (removed == s2) {
        cout << s;
    } else {
        cout << ":(";
    }

    return 0;
}
