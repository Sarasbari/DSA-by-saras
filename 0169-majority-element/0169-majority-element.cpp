class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = 0;
        int count = 0;

        for (int num : nums) {
            // if count reaches zero , change candidate
            if (count == 0)
                candidate = num;
                
            if (num == candidate)
                count++;
            else
                count--;
        }
        return candidate;
    }
};