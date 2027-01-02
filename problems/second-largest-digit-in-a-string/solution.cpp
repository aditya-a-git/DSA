class Solution {
public:
    int secondHighest(string s) {
        int l = -1, sl = -1;

        for (char c : s) {
            if (isdigit(c)) {
                if (c - '0' > l) {
                    sl = l;
                    l = c - '0';
                }else if(c - '0' != l && c - '0' > sl){
                    sl = c - '0';
                }
            }
        }

        return sl;
    }
};