class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int>seen;
        int k = 0;
        for(int x : nums){
            if(seen.find(x) == seen.end()){
                seen.insert(x);
                nums[k] = x;
                k++;
            }
        }
        return seen.size();
    }
};