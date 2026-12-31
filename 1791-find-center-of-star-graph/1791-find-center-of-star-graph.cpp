class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = 0;
        unordered_map<int,int> mpp;
        for(auto& e : edges)    n = max(n , max(e[0],e[1]));
        for(auto& e : edges){
            mpp[e[0]]++;
            mpp[e[1]]++;
            if(mpp[e[0]] == n-1)    return e[0];
            if(mpp[e[1]] == n-1)    return e[1];
        }
        return -1;
    }
};