class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        int maxl = 0, left = 0 ,right = 0;
        string ans = "";
        vector<vector<bool>> dp(n+1, vector<bool> (n+1, 0));
        for(int i = 0; i < n; i++)
            dp[i][i] = 1;
        for(int l = 1; l < n; l++)
            for(int i = 0; i + l < n; i++) 
                if(s[i] == s[i+l])
                    if(i + 1 >= i + l - 1 || dp[i+1][i+l-1] == 1) {
                        dp[i][i+l] = 1;
                        if(l > maxl) {
                            maxl = l;
                            left = i;
                            right = i + l; 
                        }
                    }
        for(int i = left; i <= right; i++)
            ans += s[i];
        return ans;
    }
};