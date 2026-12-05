class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> anagrams;
        unordered_map<string, vector<string>> map;
        for(auto it : strs){
            string s = it;
            sort(s.begin(),s.end());
            map[s].push_back(it);
        }
        for(auto itr : map){
            anagrams.push_back(itr.second);
        }
        return anagrams;
    }
};