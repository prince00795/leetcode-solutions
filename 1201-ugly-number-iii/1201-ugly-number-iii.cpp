class Solution {
public:
    long long LCM(long long a, long long b) {
        long long g = gcd(a, b);

        if (a / g > 2000000000LL / b)
            return 2000000001LL;

        return (a / g) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = LCM(a, b);
        long long bc = LCM(b, c);
        long long ca = LCM(c, a);
        long long abc = LCM(ab, c);

        long long lo = 1;
        long long hi = 2000000000LL;

        while (lo < hi) {

            long long mid = lo + (hi - lo) / 2;

            long long count = mid/a + mid/b + mid/c
                            - mid/ab - mid/bc - mid/ca
                            + mid/abc;

            if (count >= n) {
                hi = mid;
            }
            else {
                lo = mid + 1;
            }
        }

        return lo;
    }
};