class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // use set
        unordered_set<int> set; // stores distinct ele only

        for (int num : nums) {
            // check weather ele already exist
            if (set.find(num) != set.end())
                return true;
                
            set.insert(num);
        }
        return false;
    }
};