class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1)
            return s;
        string ans = "";
        vector<vector<char>> arr(numRows);
        int c = 1, n = s.size(), j = 0;
        for(int i = 0; i < n; i++) {
            arr[j].push_back(s[i]);
            j+= c;
            if(j == numRows) { 
                c = -1;
                j-=2;
            }
            else if(j == -1) {
                c = 1;
                j += 2;
            }
        }
        for(int i = 0; i < numRows; i++) {
            for(int j = 0; j < arr[i].size(); j++)
                ans += arr[i][j];
        }
            return ans;
    }
};