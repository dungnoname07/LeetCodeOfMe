class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = operations.size();
        map<int, int> pos;
        for(int i = 0; i < nums.size(); i++)
            pos[nums[i]] = i;
        for(int i = 0; i < n; i++) {
            int a = operations[i][0], b = operations[i][1];
            int j = pos[a];
            nums[j] = b;
            pos[b] = j;
            pos.erase(a);
        }
        return nums;
    }
};