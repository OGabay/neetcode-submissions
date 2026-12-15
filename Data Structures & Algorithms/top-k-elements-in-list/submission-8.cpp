class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int,int> counter;
        vector<pair<int,int>> pairs;

        for(int i : nums){
            counter[i]++;
        }
            
        for(const auto& [key, value] : counter){
            pairs.push_back({key,value});
        }

        std::sort(pairs.begin(), pairs.end(), [](const auto& a, const auto& b) {
            return a.second > b.second;
        });

        for(int i = 0 ; i < k; i++){
            //cout<< "first: " << pairs[i].first << " second: " << pairs[i].second << "\n";
            ans.push_back(pairs[i].first);
        }

        return ans;
    }
};
