class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ans;
        long long sum = 0;

        for (int i = 0; i < k; i++)
            sum += nums[i];

        long long maxsum = sum;

        for (int i = k; i < n; i++) {
            sum += nums[i];
            sum -= nums[i - k];
            maxsum = max(maxsum, sum);
        }
        return (double)maxsum / k;
    }
};