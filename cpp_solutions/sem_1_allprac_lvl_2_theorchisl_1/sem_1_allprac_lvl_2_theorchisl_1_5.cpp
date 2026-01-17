#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

long long gcdll(long long a, long long b) {
    return b == 0 ? a : gcdll(b, a % b);
}

int main() {
    int t;
    cin >> t;

    vector<long long> answers;
    answers.reserve(t);

    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n);
        for (auto &x : a) cin >> x;

        long long m = *min_element(a.begin(), a.end());

        long long g = 0;
        for (long long x : a) {
            g = gcdll(g, x - m);
        }

        if (g == 0)
            answers.push_back(-1);
        else
            answers.push_back(g);
    }

    for (long long x : answers)
        cout << x << "\n";

    return 0;
}
