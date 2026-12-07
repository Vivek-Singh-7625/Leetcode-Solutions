class Solution {
public:
    string decryptMessage(string s) {
        stringstream ss(s);
        string ans  , t;
        string a , b;
        int x = -1;
        char y;
        while(ss >> t){
            if(x != -1)  ans += " ";
            stringstream sep(t);
            getline(sep,a,'#');
            getline(sep,b);
            x = stoi(b)%26;
            for(char c : a){
                y = (c - 'a' + 2600 - x)%26 + 'a';
                ans += y;
            }
        }
        return ans;
    }
};