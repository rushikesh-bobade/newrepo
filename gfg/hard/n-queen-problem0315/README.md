# N-Queen Problem

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

The N-Queens puzzle is the problem of placing N queens on an N * N chessboard such that no two queens attack each other. Two queens attack each other if they are placed in the same row, the same column, or the same diagonal.

Given an integer  **n** representing the number of queens, find all distinct solutions to this puzzle. Each solution should be represented as an array of size n, where the **ith**  element (1-based indexing) denotes the column position of the queen placed in the  **ith** row.

 **Note:**  You may return the solutions in any order.

 **Examples:** 

```
Input: n = 1
Output: [1]
Explanation: Only one queen can be placed in the single cell available.
```

```
Input: n = 4
Output: [[2, 4, 1, 3], [3, 1, 4, 2]]
Explanation: There are 2 possible solutions for n = 4.

```

```
Input: n = 3
Output: []
Explanation: There are no possible solutions for n = 3.
```

**Constraints:
**1 ≤ n ≤ 10

## Solution

**Language:** C#  
**Runtime:** 0.11 s  
**Memory:** N/A  
**Submitted:** 2026-11-30T15:07:16.791Z  

```cs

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

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/n-queen-problem0315/1)