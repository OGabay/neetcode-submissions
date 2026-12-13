class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> keys;
        int len = nums.size();
        vector<int> ans = {0,0};

        //add the indices to a lookup table 
        for(int i = 0; i < len; i++){
            keys[target - nums[i]] = i; 
        }

        //look for pair
        for(int i = 0; i < len; i++){
            int pair_sub = target - nums[i]; 
            if(keys.contains(nums[i]) && keys[nums[i]] != i){
                cout<< "in";
                ans = {min(i, keys[nums[i]]),max(i, keys[nums[i]])};
                return ans;
            }
        }
        return ans;
    }
};
