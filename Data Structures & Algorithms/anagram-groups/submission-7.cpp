class Solution {
public:    
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for(const string& s: strs){
            string key = s;
            sort(key.begin(), key.end());
            groups[key].push_back(s);
        }        

        vector<vector<string>> ans;
        for(auto& pair : groups){
            ans.push_back(move(pair.second));
        }
        return ans;
    }


};