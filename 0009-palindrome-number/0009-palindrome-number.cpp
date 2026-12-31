class Solution {
public:
    bool isPalindrome(int x) {
        int imax = 2147483647, r, t = x;
        if(x < 0)
            return false;
        while(x > 0) {
            if(r > imax/10 || (r == imax/10 && x % 10 > 7))
                return false;
            r = r * 10 + x % 10;
            x /= 10; 
        }
        return r == t;
    }
};