#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> seat(4 * n + 1, 0);

    int id = 1;
    for (int row = 1; row <= n && id <= m; row++) {
        seat[(row - 1) * 2 + 1] = id++;  
        if (id > m) break;
        seat[(row - 1) * 2 + 2] = id++;   
    }

    for (int row = 1; row <= n && id <= m; row++) {
        seat[2 * n + (row - 1) * 2 + 1] = id++;  
        if (id > m) break;
        seat[2 * n + (row - 1) * 2 + 2] = id++;  
    }

    vector<int> out;
    out.reserve(m);

    for (int row = 1; row <= n; row++) {
        int L_no = 2 * n + (row - 1) * 2 + 1;
        int L_win = (row - 1) * 2 + 1;
        int R_no = 2 * n + (row - 1) * 2 + 2;
        int R_win = (row - 1) * 2 + 2;

        if (seat[L_no]) out.push_back(seat[L_no]);
        if (seat[L_win]) out.push_back(seat[L_win]);
        if (seat[R_no]) out.push_back(seat[R_no]);
        if (seat[R_win]) out.push_back(seat[R_win]);
    }

    for (int x : out) cout << x << " ";

    return 0;
}
