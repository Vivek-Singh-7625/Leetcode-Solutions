class Solution {
public:
    int clumsy(int n) {
        int ans = 0, temp = n, k = 0, sign = 1;

        for(int i = n - 1; i > 0; i--) {
            if(k == 0) temp *= i;
            else if(k == 1) temp /= i;
            else if(k == 2) {
                ans += sign * temp;
                temp = i;
                sign = 1;
            }
            else if(k == 3) {
                ans += sign * temp;
                temp = i;
                sign = -1;
            }

            k = (k + 1) % 4;
        }

        return ans + sign * temp;
    }
};