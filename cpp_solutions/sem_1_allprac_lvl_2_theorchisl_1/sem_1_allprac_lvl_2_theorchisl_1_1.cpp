#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    if (n >= 0) {
        cout << n << "\n";
        return 0;
    }

    // n < 0
    long long a = n / 10;  // удалить последнюю цифру

    long long b = (n / 100) * 10 + (n % 10);  // удалить предпоследнюю цифру

    cout << max(n, max(a, b)) << "\n";
    return 0;
}
