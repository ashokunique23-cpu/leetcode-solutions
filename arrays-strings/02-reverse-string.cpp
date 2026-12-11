#include <bits/stdc++.h>
using namespace std;
class Solution { public: void reverseString(vector<char>& s){reverse(s.begin(),s.end());} };
// Test cases: hello -> olleh; a -> a

// Local test harness. Submit only the Solution class to LeetCode.
int main() {
    Solution s;
    vector<char> a={'h','e','l','l','o'}, b={'a'}; s.reverseString(a); s.reverseString(b);
    bool typical = (string(a.begin(),a.end())=="olleh");
    bool edge = (string(b.begin(),b.end())=="a");
    cout << "Typical case: " << (typical ? "PASS" : "FAIL") << "\n";
    cout << "Edge case: " << (edge ? "PASS" : "FAIL") << "\n";
    return typical && edge ? 0 : 1;
}
