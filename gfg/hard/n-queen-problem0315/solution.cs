
class Solution {
    public List<List<int>> nQueen(int n) {
        List<List<int>> ans = new List<List<int>>();
        List<int> board = new List<int>();

        bool[] col = new bool[n];
        bool[] diag1 = new bool[2 * n];
        bool[] diag2 = new bool[2 * n];

        Solve(0, n, board, ans, col, diag1, diag2);

        return ans;
    }

    void Solve(int row, int n, List<int> board,
               List<List<int>> ans, bool[] col,
               bool[] diag1, bool[] diag2) {

        if (row == n) {
            ans.Add(new List<int>(board));
            return;
        }

        for (int c = 0; c < n; c++) {

            int d1 = row - c + n;
            int d2 = row + c;

            if (col[c] || diag1[d1] || diag2[d2]) {
                continue;
            }

            // Place queen
            board.Add(c + 1);
            col[c] = true;
            diag1[d1] = true;
            diag2[d2] = true;

            // Move to next row
            Solve(row + 1, n, board, ans,
                  col, diag1, diag2);

            // Backtracking: remove queen
            board.RemoveAt(board.Count - 1);
            col[c] = false;
            diag1[d1] = false;
            diag2[d2] = false;
        }
    }
}
