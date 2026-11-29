class Solution {
public:
    int maximumSwap(int num) {
        string str = to_string(num);
        vector<int> idx(10, -1);
        vector<int> freq(10, 0);

        for (int i = 0; i < str.size(); i++) {
            int n = str[i] - '0';
            freq[n]++;
            idx[n] = i;
        }

        int k = 0;

        for (int i = 9; i >= 0; i--) {
            for (int j = 0; j < freq[i]; j++) {
                if (str[k] - '0' != i) {
                    swap(str[k], str[idx[i]]);
                    return stoi(str);
                }

                k++;
            }
        }

        return num;
    }
};