class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        int ans = 0;
        map<int, int> d;
        for(auto i : edges) {
            d[i[0]]++;
            d[i[1]]++;
            if(d[i[0]] == n){
                ans = i[0];
                break;
            }
            if(d[i[1]] == n) {
                ans = i[1];
                break;
            }
        }
        return ans;
    }
};