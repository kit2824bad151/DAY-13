#include <stack>

class Solution {
  public:
    string reverseString(string& s) {
        stack<char> st;
        
        for (char c : s) {
            st.push(c);
        }
        
        for (int i = 0; i < s.length(); i++) {
            s[i] = st.top();
            st.pop();
        }
        
        return s;
    }
};
