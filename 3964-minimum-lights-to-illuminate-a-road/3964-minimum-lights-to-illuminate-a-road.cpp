class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size() , p = 0, q = n-1 , t;
        vector<pair<int,int>> light;
        for(int i = 0 ; i < n ; i++){
            t = lights[i];
            if(t){
                p = i , q = i;
                p = max(0,p - t);
                q = min(n-1,q + t);
                light.push_back({p,q});
            }
        }
        sort(light.begin(),light.end());
        int mx = -1 , ans = 0;
        for(auto& [x,y] : light){
            if(x > mx + 1){
                ans += (x - mx + 1)/3;
            }
            mx = max(y,mx);
        }
        if(mx != n-1){
            ans += (n - mx + 1)/3;
        }
        return ans;
    }
};