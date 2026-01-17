#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    int even = 0, odd = 0;
    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        if (x % 2 == 0) even++;
        else odd++;
    }

    cout << min(even, odd) << "\n";
    return 0;
}
