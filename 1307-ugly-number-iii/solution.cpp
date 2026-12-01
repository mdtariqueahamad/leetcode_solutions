class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {

        int low = 1, high = 2e9, ans = high;
        long long ab = lcm(1LL * a, 1LL * b), bc = lcm(1LL * b, 1LL * c), ac = lcm(1LL * a, 1LL * c), abc = lcm(ab, 1LL * c);

        while(low <= high) {

            long mid = low + (high - low) / 2;

            long long count = (mid / a) + (mid / b) + (mid / c);
            count -= (mid / ab + mid / bc + mid / ac);
            count += (mid / abc);

            if(count >= n){
                high = mid - 1;
                ans = mid;
            }
            else low = mid + 1;
        }

        return ans;
    }
};
