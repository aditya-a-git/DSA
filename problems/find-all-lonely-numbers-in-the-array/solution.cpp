class Solution {
public:
    vector<int> findLonely(vector<int>& nums) {
        unordered_map<int, int> freq;

        for(int i : nums){
            freq[i]++;
        }

        vector<int> ans;

        for(int i : nums){
            if(freq[i] == 1 && freq.find(i + 1) == freq.end() && freq.find(i - 1) == freq.end()){
                ans.push_back(i);
            }
        }

        return ans;
    }
};