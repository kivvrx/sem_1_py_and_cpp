#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    int max_freq = 1;
    int current = 1;

    for (int i = 1; i < n; i++) {
        if (a[i] == a[i - 1]) {
            current++;
        } else {
            if (current > max_freq) {
                max_freq = current;
            }
            current = 1;
        }
    }
    if (current > max_freq) {
        max_freq = current;
    }

    cout << max_freq << "\n";

    return 0;
}
