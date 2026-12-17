class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int ans = 0 , n = nums.size() , idx;
        vector<int> left(n,1) , right(n,1);
        int d = nums[1] - nums[0];
        for(int i = 1 ; i < n ; i++){
            if(i < n-1 and 2*(d) == (nums[i+1] - nums[i-1]))   ans = max(ans,left[i-1] + 2);
            if(d == (nums[i] - nums[i-1]))  left[i] += left[i-1];
            else {
                left[i] = 2;
                d = nums[i] - nums[i-1];
            }
            ans = max(ans,left[i-1] + 1);
        }
        d = nums[n-1] - nums[n-2];
        for(int i = n-2 ; i >= 0 ; i--){
            if(i > 0 and 2*d == (nums[i+1] - nums[i-1]))  ans = max(ans,right[i+1] + 2);
            if(d == (nums[i+1] - nums[i]))  right[i] += right[i+1];
            else{    
                right[i] = 2;
                d = nums[i+1] - nums[i];
            }
            ans = max(ans,right[i+1] + 1);
        }
        for(int i = 2 ; i < n-2 ; i++){
            if((nums[i-1] - nums[i-2]) == (nums[i+2] - nums[i+1]) and (nums[i+1] - nums[i-1]) == 2*(nums[i-1] - nums[i-2])){
                ans = max(ans , left[i-1] + right[i+1] + 1);
            }
        }
        return ans;
    }
};