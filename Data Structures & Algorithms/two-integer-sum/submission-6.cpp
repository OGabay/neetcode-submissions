class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> targets;
        for(int i = 0 ; i < nums.size(); i++){
            if(!targets.contains(nums[i]))
                targets[target-nums[i]] = i;
            cout<< i << "\n";
        }

        for(int i = 1 ; i < nums.size(); i++){
            if(targets.contains(nums[i]) && i != targets[nums[i]]){
                cout<< i << " " << targets[i] << "\n";
                vector<int> ans = {min(i, targets[nums[i]]), max(i, targets[nums[i]])};
                return ans;
            }
                
        }
    }
};
