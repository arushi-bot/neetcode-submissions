class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> res;

        for (const auto& s : strs) {
            // Allocate a 26-character string initialized to 0
            string key(26, 0);
            for (char c : s) {
                key[c - 'a']++;
            }
            res[key].push_back(s);
        }

        vector<vector<string>> result;
        // result.reserve(res.size()); // Pre-allocate exact outer vector capacity
        for (auto& pair : res) {
            result.push_back(move(pair.second)); // Move instead of copying vectors
        }

        return result;
    }
};