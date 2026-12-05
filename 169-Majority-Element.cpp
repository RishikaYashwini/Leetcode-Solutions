class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int element = 0;
        int count = 0;
        for(int it : nums){
            if(count == 0){
                count++;
                element = it;
            }
            else if(element == it) count++;
            else count--;
        }
        return element;
    }
};