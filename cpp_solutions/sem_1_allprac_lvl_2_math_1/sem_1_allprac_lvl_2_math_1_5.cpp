#include <iostream>
#include <vector>
#include <numeric> 
using namespace std;

long long gcd_list(const vector<long long>& lst) {
    long long result = lst[0];
    for (size_t i = 1; i < lst.size(); ++i) {
        result = gcd(result, lst[i]);
    }
    return result;
}

int main() {
    int t;
    cin >> t;
    vector<long long> ans;
    
    for (int _ = 0; _ < t; ++_) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        
        bool found = false;
        
        vector<long long> red1, blue1;
        for (int i = 0; i < n; ++i) {
            if (i % 2 == 0) {
                red1.push_back(a[i]);
            } else {
                blue1.push_back(a[i]);
            }
        }
        
        if (!red1.empty()) {
            long long g1 = gcd_list(red1);
            bool all_found = true;
            for (long long x : blue1) {
                if (x % g1 == 0) {
                    all_found = false;
                    break;
                }
            }
            if (all_found) {
                ans.push_back(g1);
                found = true;
                continue;
            }
        }
        
        vector<long long> red2, blue2;
        for (int i = 0; i < n; ++i) {
            if (i % 2 == 1) {
                red2.push_back(a[i]);
            } else {
                blue2.push_back(a[i]);
            }
        }
        
        if (!red2.empty()) {
            long long g2 = gcd_list(red2);
            bool all_found = true;
            for (long long x : blue2) {
                if (x % g2 == 0) {
                    all_found = false;
                    break;
                }
            }
            if (all_found) {
                ans.push_back(g2);
                found = true;
                continue;
            }
        }
        
        if (!found) {
            ans.push_back(0);
        }
    }
    
    for (long long a : ans) {
        cout << a << '\n';
    }
    return 0;
}
