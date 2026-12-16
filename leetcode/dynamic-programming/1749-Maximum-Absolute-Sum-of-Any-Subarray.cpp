class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int maxi = INT_MIN;
        int mini = INT_MAX;
        int n = nums.size();
        int total_max = 0;
        for (int i = 0; i < n; i++) {
            total_max += nums[i];
            maxi = max(maxi, total_max);
            if (total_max < 0) {
                total_max = 0;
            }
        }
        int total_min = 0;
        for (int i = 0; i < n; i++) {
            total_min += nums[i];
            mini = min(mini, total_min);
            if (total_min > 0) {
                total_min = 0;
            }
        }
        return max(maxi, abs(mini));
        return 0;
    }
};