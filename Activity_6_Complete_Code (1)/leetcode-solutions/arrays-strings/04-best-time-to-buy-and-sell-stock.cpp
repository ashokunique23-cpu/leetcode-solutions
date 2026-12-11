#include <bits/stdc++.h>
using namespace std;
class Solution { public: int maxProfit(vector<int>& p){int low=INT_MAX,best=0; for(int x:p){low=min(low,x);best=max(best,x-low);}return best;} };
// Test cases: [7,1,5,3,6,4] -> 5; [7,6,4] -> 0

// Local test harness. Submit only the Solution class to LeetCode.
int main() {
    Solution s;
    vector<int> a={7,1,5,3,6,4},b={7,6,4};
    bool typical = (s.maxProfit(a)==5);
    bool edge = (s.maxProfit(b)==0);
    cout << "Typical case: " << (typical ? "PASS" : "FAIL") << "\n";
    cout << "Edge case: " << (edge ? "PASS" : "FAIL") << "\n";
    return typical && edge ? 0 : 1;
}
