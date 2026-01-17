#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    int T;
    cin >> T;

    vector<long long> answers;
    answers.reserve(T);

    while (T--) {
        string s;
        cin >> s;
        int n = static_cast<int>(s.size());

        int cnt0 = 0, cnt1 = 0;
        for (char c : s) {
            if (c == '0') cnt0++;
            else cnt1++;
        }
            int m = 0;
            int z = cnt0, o = cnt1;

            for (int i = 0; i < n; i++) {
                if (s[i] == '0') {
                if (o == 0) break;
                    o--;
                } 
                else {
                if (z == 0) break;
                    z--;
                }
                m++;
            }
            answers.push_back(n - m);
        
    }

    for (long long x : answers) {
        cout << x << "\n";
    }

    return 0;
}
