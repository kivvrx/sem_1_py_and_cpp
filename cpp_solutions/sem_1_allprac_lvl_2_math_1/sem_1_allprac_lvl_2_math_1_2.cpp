#include <iostream>
#include <vector>
using namespace std;
// 2^a * 3^b * k
int check(int i){
    if (i == 1) return 0;
    int a = 0, b = 0;
    while (i % 2 == 0){
        a += 1;
        i /= 2;
    }
    while (i % 3 == 0){
        b += 1;
        i /= 3;
    }
    if (i != 1 || b < a) return -1;
    return (b + (b - a));
}

int main() {
    int t;
    cin >> t;
    vector<int> ans;
    while (t--){
        int n;
        cin >> n;
        ans.push_back(check(n));
    }
    for (const auto& a : ans){
        cout << a << '\n';
    }
    return 0;
}
