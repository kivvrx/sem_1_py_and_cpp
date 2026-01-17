#include <iostream>
#include <string>
#include <vector>
using namespace std;
// a = 20 
// b = 3
// c = 101
// d = 18
// 20 - 3 <= x <= 20 + 3
// 101 - 18 <= s <= 101 + 18
// ************************
// 17 <= x <= 23
// 83 <= s <= 119
int main() {
    int t;
    cin >> t;
    vector<string> ans;
    while(t--){
        int n,a,b,c,d;
        cin >> n >> a >> b >> c >> d;
        auto min_check = 1ll * n * (a-b);
        auto max_check = 1ll * n * (a+b);
        auto min_now = 1ll * (c-d);
        auto max_now = 1ll * (c+d);
        if (min_check <= max_now && max_check >= min_now){
            ans.push_back("Yes");
        }
        else ans.push_back("No");
    }
    for (const auto& a : ans){
        cout << a << '\n';
    }
    return 0;
}
//Реальный диапазон:     [40 ------------------ 60]
//Требуемый диапазон:          [45 ----- 55]
