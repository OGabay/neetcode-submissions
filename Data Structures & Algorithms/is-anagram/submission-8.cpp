class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> chars;
        for(int c : t){
            chars[c]++;
        }
        for(int c : s){
            if(!chars.contains(c))
                return false;
            chars[c]--;
            if(chars.at(c) == 0)
                chars.erase(c);
                
        }
        cout << chars.size();
        if(chars.size() == 0)
            return true;
        return false;
    }
};
