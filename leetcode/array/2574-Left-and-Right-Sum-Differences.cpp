class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int left_total = 0;
        int right_total = 0;
        int n = nums.size();
        vector<int> result(n);

        for (int i = 0; i < n; i++) {
            left_total = accumulate(nums.begin(), nums.begin() + i, 0);
            right_total = accumulate(nums.begin() + i + 1, nums.end(), 0);

            result[i] = abs(left_total - right_total);
        }
        return result;
        return {};
    }
};