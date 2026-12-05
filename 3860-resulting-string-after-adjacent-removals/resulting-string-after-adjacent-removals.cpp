class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for (int i = 0; i < s.size(); i++) {

            bool insert = true;

            if (!st.empty()) {

                if (s[i] == st.top() - 1 || s[i] == st.top() + 1) {
                    st.pop();
                    insert = false;
                }

                else if (st.top() == 'a' && s[i] == 'z' || st.top() == 'z' && s[i] == 'a') {
                    st.pop();
                    insert = false;
                }
            }

            if (insert == true) {
                st.push(s[i]);
            }
        }

        string ans = "";

        while(!st.empty()){
            ans+= st.top();
            st.pop();
        }

        reverse(ans.begin(),ans.end());

        return ans;
    }
};