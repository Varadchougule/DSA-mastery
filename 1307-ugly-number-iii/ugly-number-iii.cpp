class Solution {
public:
    long long lcm(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }
    long long countUgly(long long mid, int a, int b, int c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);

        long long abc = lcm(ab, c);

        long long count = mid/a + mid/b + mid/c
                        - mid/ab - mid/bc - mid/ac
                        + mid/abc;

        return (long long)count;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 1LL * n * min({a, b, c});
        while(low < high){
            long long mid = low + (high - low) / 2;
            if(countUgly(mid,a,b,c) < n){
                low = mid + 1;
            }else{
                high = mid;
            }
        }
        return high;
    }
};