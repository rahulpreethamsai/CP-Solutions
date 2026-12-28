class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_map<int, int>mp;
        vector<int> res;
        for(int x : nums) {
            mp[x]++;
        }
        for(auto [key, value] : mp){
            if(value == 2){
                res.push_back(key);
            }
        }
        return res;
    }
};