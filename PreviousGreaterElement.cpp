#include <vector>
#include <stack>

using namespace std;

class Solution {
public:
    vector<int> preGreaterEle(vector<int>& arr) {
        int n = arr.size();
        stack<int> st;
        vector<int> output;

        for(int i = 0; i < n; i++) {
            int elem = arr[i];
            
            while(!st.empty() && st.top() <= elem) {
                st.pop();
            }
            
            if(st.empty()) {
                output.push_back(-1);
            } 
            else {
                output.push_back(st.top());
            }
            
            st.push(elem);
        }
        
        return output;
    }
};
