class Solution {
public:
    int reverse(int x) {
        int imax = 2147483647, imin = -2147483648, ans = 0;
        if (x == imin) return 0;
        if(x > 0) {
            while(x > 0) {
                if(ans < imax / 10 || (ans == imax / 10 && x %10 <= 7))
                    ans = ans *10 + x%10;
                else return 0;
                x /= 10;
            }
        }
        else {
            x *= -1;
            while(x > 0) {
                if(ans < imax / 10 || (ans == imax / 10 && x %10 <= 8))
                    ans = ans *10 + x%10;
                else return 0;
                x /= 10;
            }
        ans *= -1;
        }
        return ans;
    }
};