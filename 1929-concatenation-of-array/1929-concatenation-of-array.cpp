class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(2 * n);

        for (int i = 0; i < n; i++) {
            // copy the first half
            ans[i] = nums[i];

            // copy the second half
            ans[i + n] = nums[i];
        }
        return ans;
    }
};