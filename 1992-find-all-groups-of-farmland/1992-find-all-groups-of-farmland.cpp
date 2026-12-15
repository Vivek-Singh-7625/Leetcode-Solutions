class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        vector<int> arr(4,0);
        int m = land.size() , n = land[0].size();
        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if(land[i][j]){
                    arr[0] = i;
                    arr[1] = j;
                    bfs(land , arr , i , j );
                    ans.push_back(arr);
                    fill(arr.begin() , arr.end() , 0);
                }
            }
        }
        return ans;
    }
    void bfs(vector<vector<int>>& land , vector<int>& arr , int i , int j){
        land[i][j] = 0;
        int m = land.size() , n = land[0].size();
        if(i < m-1 and land[i+1][j])    bfs(land,arr,i+1,j);
        if(j < n-1 and land[i][j+1])    bfs(land,arr,i,j+1);
        arr[2] = max(arr[2],i);
        arr[3] = max(arr[3],j);
    }
};