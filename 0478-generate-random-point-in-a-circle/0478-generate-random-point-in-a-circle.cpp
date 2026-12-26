class Solution {
public:
    double a, b, c;
    Solution(double radius, double x_center, double y_center) {
        a = radius;
        b = x_center;
        c = y_center;
    }

    vector<double> randPoint() {
        double t, y;
        do {
            t = ((double)rand() / RAND_MAX) * 2 * a - a;
            y = ((double)rand() / RAND_MAX) * 2 * a - a;
        } while (t * t + y * y > a * a);

        return {b + t, c + y};
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(radius, x_center, y_center);
 * vector<double> param_1 = obj->randPoint();
 */