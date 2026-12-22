class Solution {
public:
    bool isPalindrome(string s) {
        //clears all none alpanumeric chars
        erase_if(s, [](unsigned char c){
            return !isalnum(c);
        });

        auto start = s.cbegin();
        auto end = s.cend() - 1;
        int steps = static_cast<int>(s.size()/2);
        while(steps > 0){
            if(tolower(*start) != tolower(*end))
                return false;
            start++;
            end--;
            steps--;
        }

        return true;
    }
};
