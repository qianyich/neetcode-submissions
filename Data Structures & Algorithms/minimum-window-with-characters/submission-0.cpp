class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> window, need;
        int count = 0;
        for (auto& c : t) {
            need[c]++;
            count++;
        }

        int n = s.size();
        int l = 0, r = 0;
        int valid = 0;
        int start = 0;
        int len = INT_MAX;
        while (r < n) {
            char c = s[r];
            r++;
            
            if (need.count(c)) {
                window[c]++;
                if (window[c] <= need[c]) {
                    valid++;
                }
            }       

            while (valid == count) {
                if (r - l < len) {
                    start = l;
                    len = r - l;
                }
                char d = s[l];
                l++;
                if (need.count(d)) {
                    if (window[d] <= need[d]) {
                        valid--;
                    }
                    window[d]--;
                }
            }
        }
        return len == INT_MAX ? "" : s.substr(start, len);
    }
};
