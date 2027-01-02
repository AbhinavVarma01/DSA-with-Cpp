class Solution {
public:
    int secondHighest(string s) {
        vector<int> vct;
        for(auto it : s){
            if(isdigit(it)){
                vct.push_back(it - '0');
            }
        }
        sort(vct.begin(), vct.end());
        int n = vct.size();
        for(int i = n - 2; i >= 0; i--) {
            if(vct[i] != vct[n - 1])
                return vct[i];
        }
        return -1;
    }
};