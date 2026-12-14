class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int longest = 0;
        for (int num : st) {
            // skip if num-1 exist
            if (st.find(num - 1) != st.end())
                continue;

            int current = num;
            int length = 1;
            // count consecutive number
            while (st.find(current + 1) != st.end()) {
                current++;
                length++;
            }
            longest = max(length, longest);
        }
        return longest;
    }
};