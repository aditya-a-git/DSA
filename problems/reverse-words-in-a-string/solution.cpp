class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string ans, temp;

        while(ss >> temp){
            ans = temp + " " + ans;
        }

        ans.pop_back();
        return ans;
    }
};