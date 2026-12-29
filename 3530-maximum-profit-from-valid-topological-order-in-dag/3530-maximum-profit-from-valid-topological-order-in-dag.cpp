class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        // Rule of thumb : if n <= 20 or near it and you need to remember which elements are used "*USE BITMASK DP*"
        vector<int> indegree(n, 0);
        for(auto& e : edges)    indegree[e[1]] |= (1 << e[0]);
        vector<int> dp(1 << n, INT_MIN);
        dp[0] = 0;
        int pos , t;
        for(int mask = 0; mask < (1 << n); mask++) {
            if(dp[mask] == INT_MIN) continue;
            pos = __builtin_popcount(mask) + 1;
            for(int i = 0; i < n; i++) {
                if((mask & (1 << i)) == 0 && (indegree[i] & mask) == indegree[i]) {
                    t = mask | (1 << i);
                    dp[t] = max(dp[t], dp[mask] + pos * score[i]);
                }
            }
        }
        return dp[(1 << n) - 1];
    }
};