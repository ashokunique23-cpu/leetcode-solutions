#include <bits/stdc++.h>
using namespace std;
class Solution { public: vector<int> twoSum(vector<int>& a,int t){unordered_map<int,int> m; for(int i=0;i<a.size();i++){if(m.count(t-a[i])) return {m[t-a[i]],i}; m[a[i]]=i;} return {}; } };
// Test cases: [2,7,11,15],9 -> [0,1]; [3,3],6 -> [0,1]

// Local test harness. Submit only the Solution class to LeetCode.
int main() {
    Solution s;
    vector<int> a={2,7,11,15}, b={3,3};
    bool typical = (s.twoSum(a,9)==vector<int>({0,1}));
    bool edge = (s.twoSum(b,6)==vector<int>({0,1}));
    cout << "Typical case: " << (typical ? "PASS" : "FAIL") << "\n";
    cout << "Edge case: " << (edge ? "PASS" : "FAIL") << "\n";
    return typical && edge ? 0 : 1;
}
