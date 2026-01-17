#include <fstream>
using namespace std;

int main() {
    ifstream fin("input.txt");
    ofstream fout("output.txt");

    int n, m;
    fin >> n >> m;

    if (n >= m) {
        while (n > 0 || m > 0) {
            if (n > 0) { fout << 'B'; n--; }
            if (m > 0) { fout << 'G'; m--; }
        }
    } else {
        while (n > 0 || m > 0) {
            if (m > 0) { fout << 'G'; m--; }
            if (n > 0) { fout << 'B'; n--; }
        }
    }

    return 0;
}
