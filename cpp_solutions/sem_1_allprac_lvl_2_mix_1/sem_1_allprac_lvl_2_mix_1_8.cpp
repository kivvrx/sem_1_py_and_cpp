#include <iostream>
using namespace std;

int main() {
    int n, x, y;
    cin >> n >> x >> y;

    int need = (n * y + 99) / 100;

    int clones = max(0, need - x);

    cout << clones << "\n";

    return 0;
}
