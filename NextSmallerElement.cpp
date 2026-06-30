class Solution {
public:
    vector<int> nextSmallerEle(vector<int>& arr) {
        int n = arr.size();
        stack<int> st;
        vector<int> output;

        for (int i = n - 1; i >= 0; i--) {
            int elem = arr[i];

            while (!st.empty() && st.top() >= elem) {
                st.pop();
            }

            if (st.empty()) {
                output.push_back(-1);
            } 
            else {
                output.push_back(st.top());
            }

            st.push(elem);
        }

        reverse(output.begin(), output.end());

        return output;
    }
};
