class Solution {
public:
    int reverse(int x) {
        long long lastdigit, rn = 0;

        while (x != 0) {
            lastdigit = x % 10;
            rn = (rn * 10) + lastdigit;
            x = x / 10;
        }

        if (rn > 2147483647 || rn < -2147483648LL) {
            return 0;
        }

        return rn;
    }
};