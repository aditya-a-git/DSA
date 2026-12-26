class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> s;

        for(const int i : bulbs){
            if(s.find(i) != s.end()){
                s.erase(i);
            }else{
                s.insert(i);
            }
        }

        return vector<int>(s.begin(), s.end());
    }
};