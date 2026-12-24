class Solution {
public:
    bool possible(int row, int col, const vector<string>& board) {
        int n = board.size();

        for (int r = 0; r < row; r++)
            if (board[r][col] == 'Q') return false;

        for (int r = row - 1, c = col - 1; r >= 0 && c >= 0; r--, c--)
            if (board[r][c] == 'Q') return false;

        for (int r = row - 1, c = col + 1; r >= 0 && c < n; r--, c++)
            if (board[r][c] == 'Q') return false;

        return true;
    }

    void n_queens(vector<vector<string>>& ans, vector<string>& board, int row, int n) {
        if (row == n) {
            ans.push_back(board);
            return;
        }
        for (int col = 0; col < n; col++) {
            if (possible(row, col, board)) {
                board[row][col] = 'Q';              
                n_queens(ans, board, row + 1, n);   
                board[row][col] = '.';             
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));
        n_queens(ans, board, 0, n);
        return ans;
    }
};