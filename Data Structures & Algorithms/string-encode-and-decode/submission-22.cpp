class Solution {
   public:
    string encode(vector<string>& strs) {
        string encoded;
        for (string s : strs) {
            encoded += to_string(s.size()) + "#" + s;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        size_t i = 0;
        while (i < s.size()) {
            size_t delimiter = s.find('#',i);
            size_t length = stoul(s.substr(i, delimiter - i));

            i = delimiter + 1;
            decoded.push_back(s.substr(i,length));
            i+= length; 
        }

        return decoded;
    }
};
