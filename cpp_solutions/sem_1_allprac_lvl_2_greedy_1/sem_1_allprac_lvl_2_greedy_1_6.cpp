#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> ans;
    while (t--) {
        string w;
        cin >> w;
        long long p;
        cin >> p;

        vector<int> cnt(26, 0);
        long long total = 0;

        for (char c : w) {
            int v = c - 'a' + 1;
            cnt[c - 'a']++;
            total += v;
        }

        if (total <= p) {
            ans.push_back(w);
            continue;
        }

        // удаляем самые дорогие буквы
        for (int i = 25; i >= 0; i--) {
            int value = i + 1;
            while (cnt[i] > 0 && total > p) {
                cnt[i]--;
                total -= value;
            }
        }

        // восстанавливаем строку
        vector<int> need = cnt;
        string result = "";
        for (char c : w) {
            int idx = c - 'a';
            if (need[idx] > 0) {
                result += c;
                need[idx]--;
            }
        }

        ans.push_back(result);
    }

    for (const string &s : ans)
        cout << s << "\n";

    return 0;
}
