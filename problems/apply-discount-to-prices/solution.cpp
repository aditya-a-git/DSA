class Solution {
public:
    string discountPrices(string s, int disc) {
        stringstream ss(s);
        string word, res;

        while (ss >> word) {
            if (word.starts_with("$")) {
                bool isnum = true;

                for (int i = 1; i < word.size(); i++) {
                    if (!isdigit(word[i])) {
                        isnum = false;
                        break;
                    }
                }

                if (isnum && word.size() > 1) {
                    double price = stod(word.substr(1));
                    price = price * (100 - disc) / 100;
                    res += "$" + format("{:.2f}", price) + " ";
                } else {
                    res += word + " ";
                }
            } else {
                res += word + " ";
            }
        }

        res.pop_back();
        return res;
    }
};