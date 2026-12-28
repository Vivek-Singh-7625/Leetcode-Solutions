class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size(), mx = -1, ans = 0 , p , q;
        vector<int> right(n, -1);
        for(int i = 0; i < n; i++){
            if(lights[i]){
                p = max(0, i-lights[i]);
                q = min(n-1, i+lights[i]);
                right[p] = max(right[p], q);
            }
        }
        for(int i = 0; i < n; i++){
            if(right[i] != -1){
                if(i > mx+1)    ans += (i-mx+1)/3;
                mx = max(mx, right[i]);
            }
        }

        if(mx != n-1)   ans += (n-mx+1)/3;
        return ans;
    }
};