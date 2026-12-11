#include <bits/stdc++.h>
using namespace std;
class Solution { public: void moveZeroes(vector<int>& a){int j=0;for(int x:a)if(x)a[j++]=x;while(j<a.size())a[j++]=0;} };
// Test cases: [0,1,0,3,12] -> [1,3,12,0,0]; [0] -> [0]

// Local test harness. Submit only the Solution class to LeetCode.
int main() {
    Solution s;
    vector<int> a={0,1,0,3,12},b={0}; s.moveZeroes(a); s.moveZeroes(b);
    bool typical = (a==vector<int>({1,3,12,0,0}));
    bool edge = (b==vector<int>({0}));
    cout << "Typical case: " << (typical ? "PASS" : "FAIL") << "\n";
    cout << "Edge case: " << (edge ? "PASS" : "FAIL") << "\n";
    return typical && edge ? 0 : 1;
}
