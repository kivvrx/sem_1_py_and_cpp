#include <iostream>
#include <vector>

using namespace std;

int main() {
    int t;
    cin >> t;

    vector<pair<int,int>> answers;
    answers.reserve(t);

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

        int l = 0, r = n - 1;

        // первую позицию где отличаются
        while (l < n && a[l] == b[l]) l++;

        // последнюю позицию где отличаются
        while (r >= 0 && a[r] == b[r]) r--;

        // расширяем влево
        while (l > 0 && a[l - 1] <= b[l]) l--;

        // расширяем вправо
        while (r + 1 < n && a[r + 1] >= b[r]) r++;

        answers.emplace_back(l + 1, r + 1);
    }

    for (auto &p : answers) {
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}
