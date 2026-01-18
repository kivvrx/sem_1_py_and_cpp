#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<string> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<char> max_in_col(m, '0');

    for (int j = 0; j < m; j++) {
        char mx = '0';
        for (int i = 0; i < n; i++) {
            mx = max(mx, a[i][j]);
        }
        max_in_col[j] = mx;
    }

    int successful = 0;

    for (int i = 0; i < n; i++) {
        bool ok = false;
        for (int j = 0; j < m; j++) {
            if (a[i][j] == max_in_col[j]) {
                ok = true;
                break;
            }
        }
        if (ok) successful++;
    }

    cout << successful << "\n";
    return 0;
}
