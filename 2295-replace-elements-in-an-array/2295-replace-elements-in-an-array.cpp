class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;
        int k = 0;
        for(int x : nums)   mpp[x] = k++;
        for(auto a : operations){
            mpp[a[1]] = mpp[a[0]];
            mpp[a[0]] = -1;
        }
        for(auto& [k,v] : mpp){
            if(v >= 0){
                nums[v] = k;
            }
        }
        return nums;
    }
};