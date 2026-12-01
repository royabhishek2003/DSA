class Solution {
public:
    long long lcm(long long a, long long b, long long c=-1) {
        if(c == -1) {
            return (a / gcd(a,b)) * b;
        }
        else {
            return lcm(lcm(a,b),c);
        }
    }

    long long findugly(long long n, long long a, long long b, long long c) {
        long long count = 0;

        count += n/a;
        count += n/b;
        count += n/c;

        count -= n/lcm(a,b);
        count -= n/lcm(b,c);
        count -= n/lcm(a,c);

        count += n/lcm(a,b,c);

        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 2e9;
        long long result = -1;

        while(low <= high) {
            long long mid = low + (high-low)/2;

            if(findugly(mid,a,b,c) >= n) {
                result = mid;
                high = mid-1;
            }
            else {
                low = mid+1;
            }
        }

        return result;
    }
};