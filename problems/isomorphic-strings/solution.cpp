class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<int, int> map;

        for (int i = 0; i < s.size(); i++) {
            if (map.find(s[i]) != map.end()) {
                if (map[s[i]] != t[i]) {
                    return false;
                }
            } else {
                map[s[i]] = t[i];
            }
        }

        map.clear();

        for (int i = 0; i < s.size(); i++) {
            if (map.find(t[i]) != map.end()) {
                if (map[t[i]] != s[i]) {
                    return false;
                }
            } else {
                map[t[i]] = s[i];
            }
        }

        return true;
    }
};