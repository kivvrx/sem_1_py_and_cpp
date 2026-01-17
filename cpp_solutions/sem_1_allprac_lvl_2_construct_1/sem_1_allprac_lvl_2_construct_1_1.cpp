#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    string s;
    s.reserve(n);

    for (int i = 0; i < n; i++) {
        if ((i / 2) % 2 == 0)
            s += 'a';
        else
            s += 'b';
    }

    cout << s << "\n";
    return 0;
}
