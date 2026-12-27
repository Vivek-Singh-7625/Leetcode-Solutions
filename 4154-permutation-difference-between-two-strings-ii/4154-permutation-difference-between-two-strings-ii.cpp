class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>> pos(26);
        for(int i = 0; i < t.size(); i++)   pos[s[i]-'a'].push_back(i);
        vector<int> idx(26, 0);
        long long ans = 0;

        for(int i = 0; i < s.size(); i++) {
            int j = t[i]-'a';
            ans += abs(i - pos[j][idx[j]++]);
        }
        return ans;
    }
};