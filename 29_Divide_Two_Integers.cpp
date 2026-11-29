class Solution {
public:
    int divide(int dividend, int divisor) {
        // 1. Handle overflow
        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        // 2. Determine whether the result is negative
        bool negative = (dividend < 0) != (divisor < 0);

        // 3. Convert to positive long long
        long long a = dividend;
        long long b = divisor;
        if (a < 0) a = -a;
        if (b < 0) b = -b;
        
        // 4. Calculate quotient using bit shifting
        long long quotient = 0;

        for (int i = 31; i >= 0; i--) { //從最高次先看
            if (a >= (b << i)) {
                a -= (b << i);
                quotient += (1LL << i);
            }
        }

        // 5. Restore the sign
        if (negative) {
            quotient = -quotient;
        }

        return (int)quotient;

    }
};