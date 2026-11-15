class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        vector<int> oddpre, evenpre;
        int sum = 0;
        int mod = 1e9 + 7;

        for(const int i : arr){
            sum += i;

            if(sum % 2 == 0){
                evenpre.push_back(sum);
            }else{
                oddpre.push_back(sum);
            }
        }

        return (oddpre.size() + oddpre.size() * evenpre.size()) % mod;
    }
};