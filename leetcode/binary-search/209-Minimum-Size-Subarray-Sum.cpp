class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0;
        int minLen = float('inf');
        int curr_sum = 0;
        for (int right = 0; right < nums.size(); right++) {
            curr_sum += nums[right];
            while(curr_sum >= target){
                minLen = min(minLen, right - left + 1);
                curr_sum -= nums[left];
                left++;
            }
        }
        return minLen == float('inf')? 0 : minLen;
    }
};