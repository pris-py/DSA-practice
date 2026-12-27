#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = prices[0];
        int profit = 0;
        for (int i = 0; i < prices.size(); i++) {
            if (prices[i] < minPrice) {
                minPrice = prices[i];
            }
            profit = max(profit, prices[i] - minPrice);
        }
        return profit;
    }
};

int main() {
    Solution s;
    vector<int> a = {7,1,5,3,6,4};
    vector<int> b = {7,6,4,3,1};
    cout << s.maxProfit(a) << endl; 
    cout << s.maxProfit(b) << endl;
}