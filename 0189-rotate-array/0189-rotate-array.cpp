class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k %= n;

        // reverse entire array
        reverse(nums.begin(), nums.end());
        // reverse first k ele
        reverse(nums.begin(), nums.begin() + k);
        // reverse remaining n-k ele
        reverse(nums.begin() + k, nums.end());
    }
};