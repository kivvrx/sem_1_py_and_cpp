#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s;
    getline(cin, s);  
    istringstream iss{s};
    string ss;
    iss >> ss;
    int x = stoi(ss);
    
    string of_word, type;
    iss >> of_word >> type;
    
    int result = 0;
    
    if (type == "week") {
        if (x == 5 || x == 6) {
            result = 53;
        } else {
            result = 52;
        }
    }
    else if (type == "month") {
        vector<int> days_in_month = {
            31,
            29, 
            31, 
            30, 
            31, 
            30, 
            31, 
            31,
            30, 
            31, 
            30, 
            31  
        };

        for (int days : days_in_month) {
            if (x <= days) {
                result++;
            }
        }
    }
    
    cout << result << endl;
    return 0;
}
