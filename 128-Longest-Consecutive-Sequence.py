class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        int res = 0;
        unordered_set<int> arr(nums.begin(),nums.end());
        for(auto num:arr){
            if(arr.find(num-1)==arr.end()){
                int streak=1, curr=num;
                while(arr.find(curr+1)!= arr.end()) {
                    curr++;
                    streak++;
                }
                res=max(res,streak);
            }
        }
        return res;
    }
};