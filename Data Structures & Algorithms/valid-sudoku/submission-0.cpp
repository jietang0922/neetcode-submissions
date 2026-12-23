class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> s;

        // checking rows
        for(int i = 0; i < 9; i++) {
            for(int j = 0; j < 9; j++) {
                if(board[i][j] == '.') continue; 

                if(s.contains(board[i][j])) return false;
                else s.insert(board[i][j]);
            }
            s.clear();
        }

        // checking columns
        for(int j = 0; j < 9; j++) {
            for(int i = 0; i < 9; i++) {
                if(board[i][j] == '.') continue; 

                if(s.contains(board[i][j])) return false;
                else s.insert(board[i][j]);
            }
            s.clear();
        }

        // checking boxes
        for(int box = 0; box < 9; box++) {
            int x = (box / 3) * 3;
            int y = (box % 3) * 3;
            for(int i = 0; i < 3; i++) {
                for(int j = 0; j < 3; j++) {
                    if(board[x+i][y+j] == '.') continue; 

                    if(s.contains(board[x+i][y+j])) return false;
                    else s.insert(board[x+i][y+j]);
                }
            }
            s.clear();
        }

        return true;
    }
};
