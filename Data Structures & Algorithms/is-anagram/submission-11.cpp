class Solution {
public:
    bool isAnagram(string s, string t) {
        //length is different -> return false
        if(s.length() != t.length()){
            return false;
        }

        unordered_map<char,int> vault;

        //crate vault of one of the words
        for(char c : s)
            vault[c]++;
        
        //check the other word 

        for(char c : t){
            if(vault[c] == 0)
                return false;
            vault[c]--;
        }
        return true;

    }
};
