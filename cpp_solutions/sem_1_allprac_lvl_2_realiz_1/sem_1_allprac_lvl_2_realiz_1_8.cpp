#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    long long sum = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        sum += a[i];
    }
    //чётное - чётное = чётное
    //нечётное - нечётное = чётное
    int count = 0;
    // чётные пакетики
    if (sum % 2 == 0) {
        for (int x : a) {
            if (x % 2 == 0) {
                count++;
            }
        }
    } 
    // нечётные пакетики
    else {
        for (int x : a) {
            if (x % 2 == 1) {
                count++;
            }
        }
    }
    cout << count;
    return 0;
}
