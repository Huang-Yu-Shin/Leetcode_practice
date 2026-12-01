class Solution {
public:

    long long gcd(long long a, long long b) { //最大公因數(兩個數字的最大公因數，等於較小的數字與兩者相除後餘數的最大公因數)
        return b == 0 ? a : gcd(b, a % b);
    }

    long long lcm(long long a, long long b) { //最小公倍數
        return a / gcd(a, b) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = lcm(a, b);
        long long ac = lcm(a, c);
        long long bc = lcm(b, c);
        long long abc = lcm(ab, c);

        // 計算 x 以內有幾個 ugly numbers
        auto count = [&](long long x) { //在函式裡面定義一個小函式 //Capture Clause（捕獲子句）決定 Lambda 能不能使用外部變數
            return x/a + x/b + x/c
                 - x/ab - x/ac - x/bc
                 + x/abc;
        };

        long long left = 1;
        long long right = 1LL * min({a,b,c}) * n;

        while (left < right) {
            long long mid = left + (right-left)/2;
            if (count(mid) >= n)
                right = mid;
            else
                left = mid+1;
        }

        return left;
    }
};