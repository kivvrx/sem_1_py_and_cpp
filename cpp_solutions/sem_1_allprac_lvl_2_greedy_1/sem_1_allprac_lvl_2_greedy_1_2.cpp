#include <iostream>
#include <vector>
#include <cmath>

int main() {
    int n;
    std::cin >> n;

    std::vector<long long> x(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> x[i];
    }

    for (int i = 0; i < n; ++i) {
        long long mini, maxi;

        if (i == 0) {
            mini = x[1] - x[0];
        } else if (i == n - 1) {
            mini = x[n - 1] - x[n - 2];
        } else {
            mini = std::min(x[i] - x[i - 1], x[i + 1] - x[i]);
        }

        maxi = std::max(x[i] - x[0], x[n - 1] - x[i]);

        std::cout << mini << " " << maxi << "\n";
    }

    return 0;
}
