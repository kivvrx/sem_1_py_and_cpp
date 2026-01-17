#include <iostream>
#include <string>
using namespace std;

bool beats(const string &a, const string &b) {
    return (a == "rock" && b == "scissors") ||
           (a == "scissors" && b == "paper") ||
           (a == "paper" && b == "rock");
}

int main() {
    string f, m, s;
    cin >> f >> m >> s;

    if (beats(f, m) && beats(f, s)) {
        cout << "F\n";
        return 0;
    }

    if (beats(m, f) && beats(m, s)) {
        cout << "M\n";
        return 0;
    }

    if (beats(s, f) && beats(s, m)) {
        cout << "S\n";
        return 0;
    }

    cout << "?\n";
    return 0;
}
