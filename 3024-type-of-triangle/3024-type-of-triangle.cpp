class Solution {
public:
    string triangleType(vector<int>& nums) {
        int a = nums[0] , b = nums[1] , c = nums[2];
        if(a + b <= c or b + c <= a or a + c <= b)  return "none";
        if(a == b and b == c)   return "equilateral";
        if(a == b or b == c or c == a) return "isosceles";
        return "scalene";
    }
};