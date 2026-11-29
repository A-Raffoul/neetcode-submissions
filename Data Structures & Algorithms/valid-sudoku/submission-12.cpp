class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<int>> rows(9);
        vector<vector<int>> cols(9);
        vector<vector<int>> boxes(9);

        for (int i=0; i < 9; i++){
            for (int j=0; j < 9; j++){

                // check if int
                int val = (int)(board[i][j] - '1');
                if (val < 0){ continue; }
                rows[i].push_back(val);
                cols[j].push_back(val);

                int b =  j/3 + 3*(i/3);
                boxes[b].push_back(val);
            }
        }

        for (int i=0; i<9; i++){
            if (hasDuplicate(rows[i]))  return false;
            if (hasDuplicate(cols[i]))  return false;
            if (hasDuplicate(boxes[i])) return false;
        }
        return true;
        
    }

    bool hasDuplicate(vector<int>& vec) {
        sort(vec.begin(), vec.end());
        return (adjacent_find(vec.begin(), vec.end()) != vec.end());
    }
};
