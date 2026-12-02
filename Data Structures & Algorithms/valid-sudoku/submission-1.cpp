class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        array<unordered_set<char>, 9> rows;
        array<unordered_set<char>, 9> cols;
        array<unordered_set<char>, 9> boxes;

        for (int i = 0; i < board.size(); i++)
        {
            for (int j = 0; j < board[i].size(); j++)
            {
                char val = board[i][j];

                if (val == '.') continue;

                if (!rows[i].insert(val).second)
                {
                    return false;
                }
                if (!cols[j].insert(val).second)
                {
                    return false;
                }

                int box_idx = (i/3) * 3 + (j/3);
                if (!boxes[box_idx].insert(val).second)
                {
                    return false;
                }
            }
        }
        return true;
    }
};
