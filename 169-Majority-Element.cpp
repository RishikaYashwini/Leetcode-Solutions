class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        int max_freq = 0;
        int majorityElement;
        for(int it : nums){
            mp[it]++;
        }
        for(auto freq : mp){
            if(freq.second > max_freq){
                max_freq = freq.second;
                majorityElement = freq.first;
            }
        }
        return majorityElement;
    }
};