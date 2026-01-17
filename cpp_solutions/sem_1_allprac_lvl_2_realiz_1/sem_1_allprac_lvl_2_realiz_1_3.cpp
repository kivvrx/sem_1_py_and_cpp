#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cin >> n;
    int min_elem = INT_MAX;
    string res;
    int count = 0;
    for (int i = 0; i < n; ++i){
        int n_i;
        cin >> n_i;
        if (n_i < min_elem) {
            min_elem = n_i;
            res = to_string(i+1);
            count = 1;
        }
        else if (n_i == min_elem){
            ++count;
        }
    }
    if (count != 1) res = "Still Rozdil";
    cout << res;
    return 0;
}