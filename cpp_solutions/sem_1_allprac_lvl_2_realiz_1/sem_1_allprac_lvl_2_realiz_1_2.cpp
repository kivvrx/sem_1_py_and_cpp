#include <iostream>
#include <string>
using namespace std;
int main() {
    int a,b,c,d;
    cin >> a >> b >> c >> d;
    string res;
    int p = a;
    int t = c;
    int Misha = max(3*p/10,p-(p/250)*t);
    p = b;
    t = d;
    int Vasya = max(3*p/10,p-(p/250)*t);
    if (Misha == Vasya) res = "Tie";
    else res = (Misha > Vasya? "Misha": "Vasya");
    cout << res;
    return 0;
}
