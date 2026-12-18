class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> group;
        for(int i = 0 ; i < strs.size() ; i++){
            string s = strs[i];
            sort(s.begin(),s.end());
            group[s].push_back(strs[i]);
        }
        vector<vector<string>> res;
        for(const auto&  entry : group) res.push_back(entry.second);
        return res;
    }
};
