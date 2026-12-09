class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        map<pair<char, char>, bool> check;
        int n = mappings.size(), ans = 0, m = sub.size();
        for(int i = 0; i < n; i++)
            check[{mappings[i][0], mappings[i][1]}] = 1;
        n = s.size();
        for(int i = 0; i < n - m + 1; i++) {
            ans = 0;
            for(int j = 0; j < m; j++) {
                if(sub[j] != s[i+j] && (sub[j] != s[i+j] && check[{sub[j], s[i+j]}] == 0)) {
                    ans = 1;
                    break;
                }
            }
            if(ans == 0) return true;
        }
        return false;
    }
};