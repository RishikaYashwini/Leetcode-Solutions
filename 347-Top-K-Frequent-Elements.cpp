class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int ,int> map;
        for( int it : nums){
            map[it]++;
        }
        priority_queue<pair<int, int>> pq;
        for( auto i : map){
            pq.push({i.second, i.first});
        }
        vector<int> ans;
        for( int j=0; j<k;j++){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};