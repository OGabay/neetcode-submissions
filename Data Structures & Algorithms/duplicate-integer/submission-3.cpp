class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int max = *max_element(nums.begin(), nums.end());
        int min = *min_element(nums.begin(), nums.end());
        unordered_set<int> counters;
        for(int i : nums){
            if(counters.find(i) != counters.end())
                return true;
            counters.insert(i);
        }
        return false;
    }
};