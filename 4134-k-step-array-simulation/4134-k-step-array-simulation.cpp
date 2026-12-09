class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size() , a , b , c;
        vector<int> temp = nums;
        for(int i = 0 ; i < k ; i++){
            for(int j = 0 ; j < n ; j++){
                a = 111 , b = 0;
                if(j)   a = nums[j-1];
                if(j < n-1) b = nums[j+1];
                c = nums[j];
                temp[j] += ((c > a) - (c <= b)) ;
            }
            nums = temp;
        }
        return nums;
    }
};