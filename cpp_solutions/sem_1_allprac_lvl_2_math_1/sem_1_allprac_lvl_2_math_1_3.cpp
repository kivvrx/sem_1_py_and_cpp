#include <iostream>
#include <vector>
using namespace std;
int check(int s){
    return (s > 9 ? (s + (s-1)/9): s);
}
int main() {
    int t;
    cin >> t;
    vector<int> ans;
    while (t--){
        int s;
        cin >> s;
        ans.push_back(check(s));
    }
    for (const auto& a: ans){
        cout << a << '\n';
    }
    return 0;
}