class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        long long sum = 0 , n = nums.size();
        for(int x : nums)   sum += x;
        if(sum == k)    return {};
        sort(nums.begin(),nums.end());
        sum = 0;
        for(int i = 0 ; i < n ; i++){
            sum += nums[i];
            if(sum == k){
                if(nums[0] == nums[n-1])    return {};
                else if(nums[i] < nums[n-1])    swap(nums[i],nums[n-1]);
                else if(nums[i] != nums[0]) swap(nums[n-1],nums[0]);
                else    return {};
                break;
            }
        }
        return nums;
    }
};