class Solution {
public:
    string replaceDigits(string s) {
        char t = s[0] , n = s.length();
        for(int i = 0 ; i < n ; i++){
            if(i%2) s[i] = t + (s[i] - '0');
            else    t = s[i];
        }
        return s;
    }
};