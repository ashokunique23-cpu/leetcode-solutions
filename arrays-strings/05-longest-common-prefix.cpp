#include <bits/stdc++.h>
using namespace std;
class Solution { public: string longestCommonPrefix(vector<string>& a){if(a.empty())return ""; string p=a[0];for(auto &s:a){while(s.compare(0,p.size(),p)!=0)p.pop_back();}return p;} };
// Test cases: flower,flow,flight -> fl; dog,racecar -> empty

// Local test harness. Submit only the Solution class to LeetCode.
int main() {
    Solution s;
    vector<string> a={"flower","flow","flight"},b={"dog","racecar"};
    bool typical = (s.longestCommonPrefix(a)=="fl");
    bool edge = (s.longestCommonPrefix(b)=="");
    cout << "Typical case: " << (typical ? "PASS" : "FAIL") << "\n";
    cout << "Edge case: " << (edge ? "PASS" : "FAIL") << "\n";
    return typical && edge ? 0 : 1;
}
