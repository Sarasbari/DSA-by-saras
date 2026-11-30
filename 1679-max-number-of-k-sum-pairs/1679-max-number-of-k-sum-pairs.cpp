class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        int ans = 0;

        for (int x : nums) {
            int patner = k - x;
            if (freq[patner] > 0) {
                ans++;
                freq[patner]--;
            } else
                freq[x]++;
        }
        return ans;
    }
};