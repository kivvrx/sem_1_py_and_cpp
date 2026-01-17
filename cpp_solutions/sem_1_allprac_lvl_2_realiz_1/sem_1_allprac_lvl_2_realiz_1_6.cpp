#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    // 10 4 6 2 1
    int end = -1;
    for (int i = 1; i < n; ++i){
        if (a[i] < a[i-1]) {
            end = i;
            break;
        }
    }
    if (end == -1) {
        cout << 0;
        return 0;
    }
    if (a[end] > a[0]) {
        cout << -1;
        return 0;
    }
    for (int i = end + 1; i < n; ++i) {
        if (a[i] < a[i-1] || a[i] > a[0]) {
            cout << -1;
            return 0;
        }
    }
    cout << n - end;
    return 0;
}
