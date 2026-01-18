#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    string t;
    cin >> t;

    vector<int> divs;
    for (int d = 1; d <= n; d++) {
        if (n % d == 0) divs.push_back(d);
    }

    for (int d : divs) {
        reverse(t.begin(), t.begin() + d);
    }

    cout << t << "\n";
    return 0;
}
