#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    vector<vector<int>> ans;
    while (t--) {
        int n, a, b;
        cin >> n >> a >> b;
        vector<int> p;
        p.reserve(n);

        if (a < 0 || b < 0 || 
            a > n-2 || b > n-2 ||
            abs(a - b) > 1 ||
            a + b > n - 2)
        {
            p.push_back(-1);
            ans.push_back(p);
            continue;
        }

        int small;
        int big;
        if (a == b) {
            small = b;
            big = a;
        } 
        else {
            small = (a > b? b + 1 : b - 1);
            big = (a > b? a - 1: a + 1);
        }
        vector<int> sml, bg;

        for (int i = 1; i <= small; i++) sml.push_back(i);
        int k = n;
        int chk = n - big;
        while (k!= chk){
            bg.push_back(k);
            k--;
        }

        bool startBig = (a < b || a == b);

        int iL = 0;
        int iR = 0;
            for (int i = 0; i < big + small; i++) {
            bool wantBig = ((i % 2 == 0) == startBig);
            if (wantBig) p.push_back(bg[iR++]);
            else p.push_back(sml[iL++]);
        }

        vector<bool> used(n+1,false);
        for (int x : p) used[x] = true;

        if (a == b) {
            for (int x = n; x >= 1; x--) {
            if (!used[x]) p.push_back(x);
            }
        }   
        else if (a > b) {
            for (int x = n; x >= 1; x--) {
            if (!used[x]) p.push_back(x);
            }
        }
        else {
            for (int x = 1; x <= n; x++) {
            if (!used[x]) p.push_back(x);
            }
        }

        ans.push_back(p);
    }
    for (const auto& a : ans){
        for (int i = 0; i < a.size(); i++) {
            cout << a[i] << (i + 1 < a.size() ? ' ' : '\n');
        }
    }
}

        // a = 2 b = 1
        // a = 1 b = 0
        // s = 1 bb = 0
        // 1 3 2 
        // n = 6 a = 1 b = 0
        // s = 1 bb = 0
        // 1 6 5 4 3 2 
        // n = 6 a = 2 b = 1
        // s = 2 bb = 1
        // 1 6 2 5 4 3
        // 1 2 6 5 4 3 
        // 1 3 2
        // 1 3 2 4 || 6 5
        // 1 3 2 4 7 6 5 
        // 1 3 2 4 
        // a = 0 b = 1 
        // s = 0 bb = 1
        // 3 1 2 
        // a = 1 b = 2
        // 5 1 4 2 3
        // a = 2 b = 3
        // 8 1 7 2 6 3 4 5  
        // 6 1 5 2 || 3 4 
        // a = 2 b = 2
        // 7 1 6 2 5 4 3
        // 8 1 7 2 6 5 4 3 !!!!!!!!!
        // a = 3 b = 3 
        // 8 1 7 2 6 3 5 4
        // для a = b a + b чисел зигзагом оставшиеся по убыванию  
        // 6 1 5 2 4 3
        // 6 1 5 2 || 4 3
        // a = 3 b = 2 
        // 1 4 2 5 3 6 || 8 7
        // a = 4 b = 3 
        // 1 5 2 6 3 7 4 8 || 10 9