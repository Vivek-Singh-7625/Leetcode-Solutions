class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0 , n = nums.size() , temp = 0, ans = INT_MAX , idx = 0 , t = 1;
        if(n == 1)  return idx;
        for(int x : nums)   sum += x;
        ans = sum;
        idx = 0;
        for(int i = 0 ; i < n - 1 ; i++){
            sum -= nums[i];
            temp += nums[i];
            t = abs(temp/(i+1) - sum/(n-i-1));
            if(ans > t){
                ans = t;
                idx = i;
            }
        }
        if((temp + sum)/n < ans)    return n-1;
        return idx;
    }
};