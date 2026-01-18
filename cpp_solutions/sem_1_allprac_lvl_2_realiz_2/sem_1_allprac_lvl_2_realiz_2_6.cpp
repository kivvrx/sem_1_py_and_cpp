#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    vector<int> cnt(26, 0);
    for (char c : s) {
        cnt[c - 'a']++;
    }

    vector<int> need(26, 0);

    // сколько удалить каждой буквы
    for (int c = 0; c < 26; c++) {
        if (k == 0) break;
        int take = min(cnt[c], k);
        need[c] = take;
        k -= take;
    }

    vector<int> used(26, 0);
    string result;

    for (char c : s) {
        int id = c - 'a';
        if (used[id] < need[id]) {
            used[id]++;
        } else {
            result.push_back(c);
        }
    }

    cout << result;
    return 0;
}
