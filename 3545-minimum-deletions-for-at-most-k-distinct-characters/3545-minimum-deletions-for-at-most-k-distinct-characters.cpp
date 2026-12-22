class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char& c : s){
            freq[c-'a']++;
        }
        int ans = 0 , n = s.length();
        sort(freq.begin(),freq.end(),greater<int>());
        for(int i = 0 ; i < k; i++){
            ans += freq[i];
        }
        return n - ans;
    }
};