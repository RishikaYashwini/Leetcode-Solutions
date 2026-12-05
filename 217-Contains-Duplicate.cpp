class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(auto it : nums){
            mp[it]++;
        }
        for(auto it1 : mp){
            if(it1.second != 1) return true;
        }
        return false;
    }
};