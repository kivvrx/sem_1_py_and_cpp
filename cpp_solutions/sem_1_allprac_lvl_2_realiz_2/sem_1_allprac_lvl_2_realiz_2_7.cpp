#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> height(n, 0);

    for (int i = 0; i < m; i++) {
        int c;
        cin >> c;
        height[c - 1]++;
    }

    cout << *min_element(height.begin(), height.end());
    return 0;
}
