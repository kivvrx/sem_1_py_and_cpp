#include <vector>
#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;

    vector<long long> answers;
    answers.reserve(t);

    while (t--) {
        long long n, k;
        cin >> n >> k;

        if (n % 2 == 0) {
            long long pos = ((k - 1) % n) + 1;
            answers.push_back(pos); 
        } else {
            long long jump_period = (n / 2);
            // для n = 5 k = 11 
            // 1 2 4 5 2 3 5 1 3 4 1 
            //     |   |   |   |   |
            // 5 4 3 2 1 5 4 3 2 1 5
            // видно что для одного цикла встречаются 2 раза тоесть чтобы узнать количество часов
            // для 1 раза нужно длину (в данном случае длина это время) разделить на 2 раза 
            // этот 1 раз это какая длина нужна она будет постоянной для повторения увеличения шага в B
            long long j = (k - 1) / jump_period; // делим всю длину на длину 1 раза получаем сколько раз
            // нужно было перепрыгнуть
            long long pos = ((k - 1 + j) % n) + 1; 
            answers.push_back(pos);
        }
    }

    for (long long x : answers)
        cout << x << "\n";

    return 0;
}
