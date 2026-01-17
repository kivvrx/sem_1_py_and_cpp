#include <iostream>
#include <string>

using namespace std;

int main() {

    int n;
    cin >> n;

    string s;
    cin >> s;

    for (int i = 0; i + 1 < n; i++) {
        if (s[i] != s[i + 1]) {
            cout << "YES\n";
            cout << s[i] << s[i + 1] << "\n";
            return 0;
        }
    }

    cout << "NO\n";
    return 0;
}
