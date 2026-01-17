#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

bool check(const string& route, const string& s1, const string& s2) {
    size_t p1 = route.find(s1);
    if (p1 == string::npos) return false;

    size_t p2 = route.find(s2, p1 + s1.size());
    if (p2 == string::npos) return false;

    return true;
}

int main() {
    string route, s1, s2;
    cin >> route >> s1 >> s2;

    string rev = route;
    reverse(rev.begin(), rev.end());

    bool fwd = check(route, s1, s2);
    bool bwd = check(rev, s1, s2);

    if (fwd && bwd) {
        cout << "both";
    } else if (fwd) {
        cout << "forward";
    } else if (bwd) {
        cout << "backward";
    } else {
        cout << "fantasy";
    }

    return 0;
}
