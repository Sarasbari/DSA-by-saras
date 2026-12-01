class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 2e9;

        while (low < high) {
            long long mid = low + (high - low) / 2;
            if (countugly(mid, a, b, c) >= n)
                high = mid;
            else
                low = mid + 1;
        }
        return low;
    }

    long long countugly(long long x, long long a, long long b, long long c) {
        long long ab = lcm(a, b);
        long long ac = lcm(a, c);
        long long bc = lcm(b, c);
        long long abc = lcm(ab, c);

        return x / a + x / b + x / c - x / ab - x / ac - x / bc + x / abc;
    }

    long long lcm(long long a, long long b) { return (a / gcd(a, b)) * b; }
};