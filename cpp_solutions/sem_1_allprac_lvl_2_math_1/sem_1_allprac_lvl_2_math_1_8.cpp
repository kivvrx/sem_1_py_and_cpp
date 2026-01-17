#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long a, b, s;
    cin >> a >> b >> s;

    long long dist = llabs(a) + llabs(b);

    if (s < dist) {
        cout << "No\n";
    } else if ((s - dist) % 2 == 0) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }

    return 0;
}
