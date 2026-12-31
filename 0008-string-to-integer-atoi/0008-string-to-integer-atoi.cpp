class Solution {
public:
    int myAtoi(string s) {
        int ans = 0, imax = 2147483647, imin = -2147483648;
        while(s[0] == ' ')
            s.erase(0,1);
        if(s[0] != '-') {
            if(s[0] == '+')
                s.erase(0,1);
            while(s.size() > 0) {
                if(s[0] >= '0' && s[0] <= '9') {
                    if(ans > imax/10 || (ans == imax/10 && s[0] > '7'))
                        return imax;
                    ans = ans*10 + (s[0] - 48);
                }
                else break;
                s.erase(0,1);
            }
        }
        else {
            s.erase(0,1);
            while(s.size() > 0) {
                if(s[0] >= '0' && s[0] <= '9') {
                    if(ans > imax/10 || (ans == imax/10 && s[0] >= '8'))
                        return imin;
                    ans = ans*10 + (s[0] - 48);
                }
                else break;
                s.erase(0,1);
            }
            ans = -ans;
        }
        return ans;
    }
};