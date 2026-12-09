class Solution {
public:
    bool isAnagram(string s, string t) {
        // edge case
        if (s.size() != t.size())
            return false;

        // fixed-size freq array
        int freq[26] = {0};

        // increment the freq
        for (char c : s) {
            freq[c - 'a']++;
        }

        // decrement the freq
        for (char c : t) {
            freq[c - 'a']--;

            if (freq[c - 'a'] < 0)
                return false;
        }
        return true;
    }
};