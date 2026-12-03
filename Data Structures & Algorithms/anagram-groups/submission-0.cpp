class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // anagrams uses hash map
        // can we use it here?

        unordered_map<string, vector<string>> mp;

        for (string& s : strs) {
            string original = s;
            sort(s.begin(), s.end());
            if (mp.find(s) != mp.end()) {
                mp[s].push_back(original);
            } else {
                mp[s] = {original};
            }
        }

        vector<vector<string>> res;
        for (auto& l : mp) {
            res.push_back(l.second);
        }
        return res;
    }
};
