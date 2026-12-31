class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        auto cmp = [&](const vector<int>& a , const vector<int>& b){
            int x = a[0]*a[0] + a[1]*a[1];
            int y = b[0]*b[0] + b[1]*b[1];
            return x < y;
        };
        sort(points.begin(),points.end(),cmp);
        vector<vector<int>> ans;
        for(int i = 0 ; i < k ; i++)    ans.push_back(points[i]);
        return ans;
    }
};