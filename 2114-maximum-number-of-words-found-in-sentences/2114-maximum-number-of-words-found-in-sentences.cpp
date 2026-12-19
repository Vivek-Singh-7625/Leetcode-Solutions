class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int ans = 0 , t;
        for(auto& s : sentences) {
            t = 1;
            for(char c : s){
                if(c == ' ')    t++;
            }
            ans = max(ans, t);
        }
        return ans;
    }
};