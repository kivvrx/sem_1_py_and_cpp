#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long n, l, r;
    cin >> n >> l >> r;

    // Минимальная сумма
    long long minSum = (n - l) * 1 + ((1LL << l) - 1);

    // Максимальная сумма
    long long maxSum = ((1LL << r) - 1) + (n - r) * (1LL << (r - 1));

    cout << minSum << " " << maxSum << endl;
    return 0;
}
