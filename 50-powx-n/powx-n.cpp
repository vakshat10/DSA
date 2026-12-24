class Solution {
public:
    double myPow(double x, int n) {

        long long power = n; // handles INT_MIN case


        if (power < 0) {
            power = -power;
        }

        double ans = 1;

        while (power > 0) {

            if (power % 2 == 0) {
                x = x * x;
                power = power / 2;
            }
            else {
                ans = ans * x;
                power = power - 1;
            }
        }

        if (n<0) {
            return 1 / ans;
        }

        return ans;
    }
};