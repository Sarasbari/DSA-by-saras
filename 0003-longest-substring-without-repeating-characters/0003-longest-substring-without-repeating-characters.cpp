class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> lastseen;

        int left = 0;
        int maxlength = 0;

        for (int right = 0; right < s.size(); right++) {
            char ch = s[right];
            if (lastseen.count(ch) && lastseen[ch] >= left)
                left = lastseen[ch] + 1;
            lastseen[ch] = right;
            maxlength = max(maxlength, right - left + 1);
        }
        return maxlength;
    }
};