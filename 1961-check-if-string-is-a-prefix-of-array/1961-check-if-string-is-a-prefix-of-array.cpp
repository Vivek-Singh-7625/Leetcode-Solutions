class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t;
        for(string x : words){
            t += x;
            if(t.length() >= s.length())    break;
        }
        return s == t;
    }
};