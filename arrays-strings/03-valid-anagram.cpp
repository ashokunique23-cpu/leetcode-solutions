#include <bits/stdc++.h>
using namespace std;
class Solution { public: bool isAnagram(string s,string t){if(s.size()!=t.size()) return false; int c[26]={}; for(char x:s)c[x-'a']++; for(char x:t)c[x-'a']--; for(int x:c)if(x)return false; return true;} };
// Test cases: anagram,nagaram -> true; a,b -> false

// Local test harness. Submit only the Solution class to LeetCode.
int main() {
    Solution s;
    
    bool typical = (s.isAnagram("anagram","nagaram"));
    bool edge = (!s.isAnagram("a","b"));
    cout << "Typical case: " << (typical ? "PASS" : "FAIL") << "\n";
    cout << "Edge case: " << (edge ? "PASS" : "FAIL") << "\n";
    return typical && edge ? 0 : 1;
}
