class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int, int> seen;
        seen[0] = -1;
        int total_sum = 0;
        int maxLen = 0;
        for (int i = 0; i < nums.size(); i++) {
            total_sum += (nums[i] == 0 ? -1 : 1);
            if (seen.count(total_sum)) {
                maxLen = max(maxLen, i - seen[total_sum]);
            } else {
                seen[total_sum] = i;
            }
        }
        return maxLen;
    }
};