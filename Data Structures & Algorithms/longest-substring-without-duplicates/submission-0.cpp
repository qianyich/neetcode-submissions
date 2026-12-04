class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // sliding window problem
        // window will be a hashset, if count() has it, then we can update the max and clear the hashset and move forward.
        unordered_set<char> st;
        int res = 0;
        int l = 0, r = 0;
        while (r < s.length()) {
            while (st.count(s[r]) != 0) {
                st.erase(s[l]);
                l++;
            }
            
            st.insert(s[r]);
            r++;
            res = max(res, r - l);
            
        }

        return res;
    }
};
