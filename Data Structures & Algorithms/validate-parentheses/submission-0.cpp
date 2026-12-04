class Solution {
public:
    bool isValid(string s) {
        
        stack<char> st;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == ')' || s[i] == '}' || s[i] == ']') {
                if (st.empty()) {
                    return false;
                }
                char top = st.top();
                if ((s[i] == ')' && top != '(') ||
                    (s[i] == '}' && top != '{') ||
                    (s[i] == ']' && top != '[')) {
                    return false;
                } else {
                    st.pop();
                }
            }
            else {
                st.push(s[i]);
            }
        }
        return st.empty();
    }
};
