#include <string>
#include <iostream>

using namespace std;

int value(char c) {
    if (c == 'Q' || c == 'q') return 9;
    if (c == 'R' || c == 'r') return 5;
    if (c == 'B' || c == 'b') return 3;
    if (c == 'N' || c == 'n') return 3;
    if (c == 'P' || c == 'p') return 1;
    return 0;
}

int main() {
    long long white = 0, black = 0;
    for (int i = 0; i < 8; i++) {
        string s;
        cin >> s;
        for (char c : s) {
            int v = value(c);
            if (isupper(c)) white += v;
            else if (islower(c)) black += v;
        }
    }

    if (white > black) cout << "White\n";
    else if (black > white) cout << "Black\n";
    else cout << "Draw\n";

    return 0;
}
