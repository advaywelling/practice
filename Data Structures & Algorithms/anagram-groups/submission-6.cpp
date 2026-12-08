class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagram_map;
        vector<vector<string>> result;
        for(string& i : strs) {
            string curr_str = i;
            std::sort(curr_str.begin(), curr_str.end());
            anagram_map[curr_str].push_back(i);
        }
        result.reserve(anagram_map.size());
        for(auto& [key, val] : anagram_map) {
            result.push_back(move(val));
        }
        return result;
    }
};
