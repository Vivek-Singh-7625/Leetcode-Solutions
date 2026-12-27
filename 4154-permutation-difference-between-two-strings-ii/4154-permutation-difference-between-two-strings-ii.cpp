class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n = s.length();
        vector<vector<int>> ss(26) , ts(26);
        for(int i = 0 ; i < n ; i++){
            ss[s[i]-'a'].push_back(i);
            ts[t[i]-'a'].push_back(i);
        }
        long long ans = 0;
        for(int i = 0 ; i < 26 ; i++){
            for(int j = 0 ; j < ss[i].size() ; j++){
                ans += abs(ss[i][j] - ts[i][j]);
            }
        }
        return ans;
    }
};