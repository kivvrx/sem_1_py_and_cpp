#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int m;
    cin >> m;

    vector<int> b(m);
    for (int j = 0; j < m; j++) {
        cin >> b[j];
    }

    int maxdiv = 0;
    int count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (b[j] % a[i] == 0) {
                int div = b[j] / a[i];
                if (div > maxdiv) {
                    maxdiv = div;
                    count = 1;
                } else if (div == maxdiv) {
                    count++;
                }
            }
        }
    }

    cout << count << "\n";
    return 0;
}
