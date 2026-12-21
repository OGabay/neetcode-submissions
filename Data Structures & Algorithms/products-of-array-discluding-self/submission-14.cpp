class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefixes;
        vector<int> suffixes;
        vector<int> out;
        int size = nums.size();
        for(int i = 0; i < size; i++){
            if(i == 0)
                prefixes.push_back(1);
            else    
                prefixes.push_back(prefixes[i-1]*nums[i-1]);
        }
        for(int i = 0; i < size; i++){
            if(i == 0)
                suffixes.push_back(1);
            else
                suffixes.push_back(suffixes[i-1]*nums[size-i]);
        }
        
        for(int i = 0; i< size; i++){
            out.push_back(prefixes[i]*suffixes[size-i-1]);
        }

        return out;
    }
};
