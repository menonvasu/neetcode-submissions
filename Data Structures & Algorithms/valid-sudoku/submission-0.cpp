class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> rows(9);
        vector<unordered_set<char>> cols(9);
        vector<unordered_set<char>> boxes(9);

        for (int i = 0; i < board.size(); i++)
        {   
            for (int j = 0; j < board[i].size(); j++)
            {
                char val = board[i][j];
                // skip empty cell
                if (val != '.')
                {
                    // try insert value at row i
                    if (!rows[i].insert(val).second)
                    {
                        return false;
                    }

                    // try insert value at col j
                    if (!cols[j].insert(val).second)
                    {
                        return false;
                    }

                    // try insert value for each box 
                    int box_idx = (i/3) * 3 + (j/3);
                    if (!boxes[box_idx].insert(val).second)
                    {
                        return false;
                    }
                }
            }
        }

        return true;
    }
};
