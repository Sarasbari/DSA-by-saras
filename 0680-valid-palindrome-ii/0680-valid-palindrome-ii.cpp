class Solution {
public:
    bool validPalindrome(string s) {
        int left = 0;
        int right = s.size() - 1;

        while (left < right) {
            // mismatch
            if (s[left] != s[right])
                return ispalindrome(s, left + 1, right) ||
                       ispalindrome(s, left, right - 1);
            // move inwards
            left++;
            right--;
        }
        return true;
    }

    bool ispalindrome(string& s, int left, int right) {
        while (left < right) {
            if (s[left] != s[right])
                return false;
            // move inwards
            left++;
            right--;
        }
        return true;
    }
};