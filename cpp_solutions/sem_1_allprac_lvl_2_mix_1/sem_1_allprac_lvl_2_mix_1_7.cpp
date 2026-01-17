#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> answers;
    answers.reserve(t);

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int &x : a) cin >> x;

        map<int,int> freq;
        for (int x : a) freq[x]++;

        if (freq.size() == 1) {
            answers.push_back("Yes");
            continue;
        }

        if (freq.size() > 2) {
            answers.push_back("No");
            continue;
        }

        int mx = 0;
        for (auto &p : freq) mx = max(mx, p.second);

        int limit = (n + 1) / 2;

        if (mx == limit) answers.push_back("Yes");
        else answers.push_back("No");
    }

    for (const string &s : answers) {
        cout << s << "\n";
    }

    return 0;
}
