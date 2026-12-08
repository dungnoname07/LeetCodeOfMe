class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long n = nums.size();
        long sum = nums[0], avr, min = LONG_MAX, ans = 0;
        vector<long> nums2(n, 0);
        nums2[0] = nums[0];
        for(int i = 1; i < n; i++) {
            sum += nums[i];
            nums2[i] = nums2[i-1] + nums[i];
        }
        for(int i = 0; i < n; i++) {
            if(i == n-1)
                avr = abs(sum/n);
            else {
                avr = abs(nums2[i]/(i+1) - (sum - nums2[i])/(n-i-1));
            }
            if (avr < min) {
                min = avr;
                ans = i;
            }
        }
        return ans;
    }
};