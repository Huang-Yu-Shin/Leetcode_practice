class Solution {
public:
    double myPow(double x, int n) {
        // long long：用來儲存範圍很大的整數。
        //long double：用來儲存精度較高的浮點數。
        long long N = n;
        long double base = x;
        long double ans = 1.0L;

        if (N < 0) {
            base = 1.0L / base;
            N = -N;
        }

        while (N > 0) {
            if (N % 2 == 1) {
                ans *= base;
            }
            base *= base;
            N /= 2;
        }

        return (double)ans;
    }
};