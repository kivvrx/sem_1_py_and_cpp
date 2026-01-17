#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> pos(n+1);
    for (int i = 1; i <= n; ++i){
        int value;
        cin >> value;
        pos[value] = i;
    }
    int t;
    cin >> t;
    long long vasya_sum = 0;
    long long petya_sum = 0;
    while (t--){
        int test;
        cin >> test;
        auto p = pos[test];
        vasya_sum += p;
        petya_sum += n - p + 1;
    }
    cout << vasya_sum << ' ' << petya_sum;
    return 0;
}
