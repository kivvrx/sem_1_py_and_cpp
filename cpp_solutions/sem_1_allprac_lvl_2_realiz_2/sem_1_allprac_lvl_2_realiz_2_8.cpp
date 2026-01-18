#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<int> answers;
    answers.reserve(t);

    while (t--) {
        int n, m, sx, sy, d;
        cin >> n >> m >> sx >> sy >> d;

        bool path1 = (sx - d > 1) && (sy + d < m);
        bool path2 = (sy - d > 1) && (sx + d < n);

        if (path1 || path2) {
            answers.push_back(n + m - 2);
        } else {
            answers.push_back(-1);
        }
    }

    for (int x : answers) {
        cout << x << "\n";
    }

    return 0;
}
