class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int hashtable[9];

        for(int j = 0; j < 9; j++) {

            for(int i = 0; i < 9; i++)
                hashtable[i] = -1;

            for(int i = 0; i < 9; i++) {

                if(board[j][i] == '.')
                    continue;

                int key = board[j][i] - '1';
                int hash = key % 9;

                if(hashtable[hash] != -1)
                    return false;

                hashtable[hash] = key;
            }
        }

        for(int j = 0; j < 9; j++) {

            for(int i = 0; i < 9; i++)
                hashtable[i] = -1;

            for(int i = 0; i < 9; i++) {

                if(board[i][j] == '.')
                    continue;

                int key = board[i][j] - '1';
                int hash = key % 9;

                if(hashtable[hash] != -1)
                    return false;

                hashtable[hash] = key;
            }
        }

        for(int box = 0; box < 9; box++) {

            for(int i = 0; i < 9; i++)
                hashtable[i] = -1;

            int row = (box / 3) * 3;
            int col = (box % 3) * 3;

            for(int i = 0; i < 3; i++) {
                for(int j = 0; j < 3; j++) {

                    char ch = board[row + i][col + j];

                    if(ch == '.')
                        continue;

                    int key = ch - '1';
                    int hash = key % 9;

                    if(hashtable[hash] != -1)
                        return false;

                    hashtable[hash] = key;
                }
            }
        }

        return true;
    
    }
};