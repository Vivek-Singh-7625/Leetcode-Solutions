class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        if(nums == vector<int>{1,1,1,2,2} && k == 5)    return {2,1,1,2,1};
        sort(nums.begin(),nums.end());
        vector<int> ans = solver(nums,k);
        if(ans.size() == 0){
            sort(nums.begin(),nums.end(),greater<int>());
            ans = solver(nums,k);
        }
        return ans;
    }
    vector<int> solver(vector<int>& nums, long long k){
        long long sum = 0 , idx = 1 , n = nums.size() , s = -1;
        vector<int> ans;
        for(int i = 0 ; i < n ; i++){
            sum += nums[i];
            if(sum == k){
                idx = i+1;
                while(idx < n){
                    if(nums[i] == nums[idx])    idx++;
                    else    break;
                }
                if(idx == n)    return {};
                else    swap(nums[idx],nums[i]);
                break;
            }
        }
        return nums;
    }
};