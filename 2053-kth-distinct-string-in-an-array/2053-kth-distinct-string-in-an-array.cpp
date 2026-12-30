class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        int x = 0;
        for(string& s : arr) mpp[s]++;
        for(string& s : arr){
            if(mpp[s] == 1) x++;
            if(x == k)  return s;
        }
        return "";
    }
};