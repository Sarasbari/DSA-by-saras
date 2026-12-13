class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;

        // 1.count freq
        for (int x : nums)
            freq[x]++;

        // 2. create freq bucket
        vector<vector<int>> buckets(nums.size() + 1);

        for (auto& it : freq) {
            buckets[it.second].push_back(it.first);
        }

        // 3.collect top k frequent ele
        vector<int> ans;
        for (int i = nums.size(); i >= 1; i--) {
            for (int x : buckets[i]) {
                ans.push_back(x);

                if (ans.size() == k)
                    return ans;
            }
        }
        return ans;
    }
};