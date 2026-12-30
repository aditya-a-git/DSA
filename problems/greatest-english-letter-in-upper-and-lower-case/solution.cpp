class Solution {
public:
    string greatestLetter(string str) {
        unordered_set<char> s;
        char ans = 0;

        for (char c : str) {
            if (islower(c)) {
                if (s.find(c - 32) != s.end()) {
                    ans = max(ans, char(c - 32));
                } else {
                    s.insert(c);
                }
            } else {
                if (s.find(c + 32) != s.end()) {
                    ans = max(ans, char(c));
                } else {
                    s.insert(c);
                }
            }
        }

        return ans == 0 ? "" : string(1, ans);
    }
};