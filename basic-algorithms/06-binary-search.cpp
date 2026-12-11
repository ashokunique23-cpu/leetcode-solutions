#include <bits/stdc++.h>
using namespace std;
class Solution { public: int search(vector<int>& a,int t){int l=0,r=(int)a.size()-1;while(l<=r){int m=l+(r-l)/2;if(a[m]==t)return m;if(a[m]<t)l=m+1;else r=m-1;}return -1;} };
// Test cases: [-1,0,3,5,9,12],9 -> 4; [1],2 -> -1

// Local test harness. Submit only the Solution class to LeetCode.
int main() {
    Solution s;
    vector<int> a={-1,0,3,5,9,12},b={1};
    bool typical = (s.search(a,9)==4);
    bool edge = (s.search(b,2)==-1);
    cout << "Typical case: " << (typical ? "PASS" : "FAIL") << "\n";
    cout << "Edge case: " << (edge ? "PASS" : "FAIL") << "\n";
    return typical && edge ? 0 : 1;
}
