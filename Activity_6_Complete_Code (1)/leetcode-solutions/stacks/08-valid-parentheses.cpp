#include <bits/stdc++.h>
using namespace std;
class Solution { public: bool isValid(string s){stack<char> st;for(char c:s){if(c=='('||c=='['||c=='{')st.push(c);else{if(st.empty())return false;char x=st.top();st.pop();if(!((x=='('&&c==')')||(x=='['&&c==']')||(x=='{'&&c=='}')))return false;}}return st.empty();} };
// Test cases: ()[]{} -> true; (] -> false

// Local test harness. Submit only the Solution class to LeetCode.
int main() {
    Solution s;
    
    bool typical = (s.isValid("()[]{}"));
    bool edge = (!s.isValid("(]"));
    cout << "Typical case: " << (typical ? "PASS" : "FAIL") << "\n";
    cout << "Edge case: " << (edge ? "PASS" : "FAIL") << "\n";
    return typical && edge ? 0 : 1;
}
