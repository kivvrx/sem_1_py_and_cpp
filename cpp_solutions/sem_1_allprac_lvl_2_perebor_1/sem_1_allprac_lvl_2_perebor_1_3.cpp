#include <iostream>
#include <string>

using namespace std;

bool isPalindrome(const string &s) {
    int i = 0, j = (int)s.size() - 1;
    while (i < j) {
        if (s[i] != s[j]) return false;
        i++;
        j--;
    }
    return true;
}

int main() {
    string s;
    cin >> s;

    // удаляем конечные нули
    while (!s.empty() && s.back() == '0') {
        s.pop_back();
    }

    if (isPalindrome(s)) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}
