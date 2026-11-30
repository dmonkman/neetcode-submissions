class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // 1. Prepare a map of keys for quick comparison
        unordered_map<string, vector<string>> groups;

        for (const string& s : strs) {
            string key(26, 0);
            for (char c : s) key[c - 'a']++;    // Loop through each char, calculate the key
            groups[key].push_back(s);           // Push the string to the corresponding group via key
        }

        // 2. Move the groups from the map into a vector
        vector<vector<string>> results;
        results.reserve(groups.size());
        for(auto& [k, g] : groups){
            results.push_back(std::move(g));
        }

        return results;
    }
};
