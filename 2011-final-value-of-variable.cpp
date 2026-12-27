#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int x = 0;
        for (int i = 0; i < operations.size(); i++) {
            if (operations[i][0] == '+' or operations[i][1] == '+') {
                x += 1;
            } else {
                x -= 1;
            }
        }
        return x;
    }
};

int main() {
    Solution s;
    vector<string> a = {"--X", "X++", "X++"};
    vector<string> b = {"++X", "++X", "X++"};
    cout << s.finalValueAfterOperations(a) << endl;  // 1
    cout << s.finalValueAfterOperations(b) << endl;  // 3
}