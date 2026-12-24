class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> sub_boxes(9);
        vector<unordered_set<char>> cols(9);
        for(int i = 0 ; i < 9; i++){
            unordered_set<char> row(9);
            for(int j = 0 ; j < 9; j++){
                char sign = board[i][j];
                if(sign == '.')
                    continue;
                
                int curr_sub_box = j/3 + (i/3)*3;
                
                if(cols[j].contains(sign) || sub_boxes[curr_sub_box].contains(sign) ||                row.contains(sign))
                    return false;

                cols[j].emplace(sign);
                sub_boxes[curr_sub_box].emplace(sign);
                row.emplace(sign);
            }
        }

        return true;
    }
};
