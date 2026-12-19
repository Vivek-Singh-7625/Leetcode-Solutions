class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        stringstream ss;
        int ans = 0 , t = 0;
        string s;
        for(auto& p : sentences){
            ss.clear();
            ss.str(p);
            t = 0;
            while(ss >> s)  t++;
            ans = max(t,ans);
        }
        return ans;
    }
};