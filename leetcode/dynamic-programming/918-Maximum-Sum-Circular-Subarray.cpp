class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int total = 0;
        int maxi = INT_MIN;
        int mini = INT_MAX;
        int maxSum = 0;
        int minSum = 0;
        
        for (int num : nums) {
            total += num;
            
            maxSum += num;
            maxi = max(maxi, maxSum);
            if (maxSum < 0) {
                maxSum = 0;
            }
            
            minSum += num;
            mini = min(mini, minSum);
            if (minSum > 0) {
                minSum = 0;
            }
        }
        
        if (maxi < 0) {
            return maxi;
        }
        
        return max(maxi, total - mini);
    }
};
