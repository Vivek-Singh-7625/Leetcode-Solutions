class Solution {
public:
    vector<int> dp ;
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        // Rule of thumb : if n <= 20 or near it and you need to remember which elements are used "*USE BITMASK DP*"
        vector<int> indegree(n,0);
        for(auto& e : edges)    indegree[e[1]]++;
        dp = vector<int> (1 << n , -1);
        return solver(0 , edges , score , indegree);
    }
    int solver(int mask, vector<vector<int>>& edges, vector<int>& score , vector<int>& indegree){
        int n = score.size() , pos = __builtin_popcount(mask) + 1, ans = INT_MIN;
        if(pos == n+1)    return 0;
        if(dp[mask] != -1)  return dp[mask];
        for(int i = 0 ; i < n ; i++){
            if(indegree[i] == 0 and (mask & (1 << i)) == 0){
                for(auto& e : edges){
                    if(e[0] == i)  indegree[e[1]]--;
                }
                ans = max(ans , pos*score[i] + solver(mask | (1 << i) , edges , score , indegree));
                for(auto& e : edges){
                    if(e[0] == i)  indegree[e[1]]++;
                }
            }
        }
        return dp[mask] = ans;
    }
};