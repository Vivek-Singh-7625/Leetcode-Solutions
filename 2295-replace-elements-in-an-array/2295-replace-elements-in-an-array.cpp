class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;
        int k = 0;
        for(int x : nums)   mpp[x] = k++;
        for(auto a : operations){
            nums[mpp[a[0]]] = a[1];
            mpp[a[1]] = mpp[a[0]];
            mpp[a[0]] = -1;
        }
        return nums;
    }
};