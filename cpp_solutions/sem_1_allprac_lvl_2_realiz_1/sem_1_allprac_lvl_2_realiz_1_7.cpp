#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main() {
    int n;
    cin >> n;   
    vector<long long> a(n); 
    long long sum = 0;
    long long minn = LLONG_MAX; 
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        sum += a[i];
        if (a[i] % 2 == 1) {
            if (a[i] < minn) {
                minn = a[i];
            }
        }
    }
    if (sum % 2 == 0) {
        cout << sum;
    } else {
        cout << (sum - minn);
    }
    return 0;
}
