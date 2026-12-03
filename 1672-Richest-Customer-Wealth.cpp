class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int wealth = 0;
        int sum = 0;
        for(auto customers : accounts){
            for(auto it : customers){
                sum += it;
            }
            wealth = max(sum,wealth);
            sum=0;
        }
        return wealth;
    }
};