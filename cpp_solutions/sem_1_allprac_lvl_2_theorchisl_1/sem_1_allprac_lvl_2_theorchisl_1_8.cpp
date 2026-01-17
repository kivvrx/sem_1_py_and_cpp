#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    // Решето Эратосфена
    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;

    for (int i = 2; i * i <= n; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= n; j += i) {
                isPrime[j] = false;
            }
        }
    }

    vector<int> primes;
    for (int i = 2; i <= n; i++) {
        if (isPrime[i]) primes.push_back(i);
    }

    int count = 0;
    for (int i = 0; i + 1 < (int)primes.size(); i++) {
        int s = primes[i] + primes[i + 1] + 1;
        if (s <= n && isPrime[s]) {
            count++;
        }
    }

    if (count >= k) cout << "YES\n";
    else cout << "NO\n";

    return 0;
}
