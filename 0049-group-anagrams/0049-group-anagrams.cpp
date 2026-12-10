class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<array<int, 26>, vector<string>> mp;

        for (string s : strs) {
            array<int, 26> freq = {};
            for (char c : s)
                freq[c - 'a']++;

            mp[freq].push_back(s);
        }
        vector<vector<string>> ans;
        for (auto& it : mp) {
            ans.push_back(it.second);
        }
        return ans;
    }
};