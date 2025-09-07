// 06/09/2025
// https://leetcode.com/problems/sudoku-solver/description/

#include <bits/stdc++.h>
using namespace std;
#define int long long

class Solution {
public:
    bool check(vector<vector<char>>& board, int r, int c, char ch) {
        // check for row
        for (int i = 0; i < 9; i++) {
            if (board[r][i] == ch)
                return false;
        }
        // check for column
        for (int i = 0; i < 9; i++) {
            if (board[i][c] == ch)
                return false;
        }
        // check for 3*3 grid
        // finding out that r , c belongs to
        // from which grid
        int r1 = r - (r % 3);
        int c1 = c - (c % 3);

        for (int i = r1; i < r1 + 3; i++) {
            for (int j = c1; j < c1 + 3; j++) {
                if (board[i][j] == ch)
                    return false;
            }
        }
        return true;
    }
    bool helper(vector<vector<char>>& board, int r, int c) {
        // base cases
        if (r == 9) {
            return true;
        }
        if (c == 9) {
            return helper(board, r+1, 0);
        }

        // not empty cell
        if (board[r][c] != '.') {
            return helper(board, r, c + 1);
        }
        for (char i = '1'; i <= '9'; i++) {
            if (check(board, r, c, i) == false)
                continue;
            // finding particular soln exist or not for
            // this ch
            board[r][c] = i;
            bool ans = helper(board, r, c + 1);
            if (ans == true) {
                return true;
            }
            board[r][c] = '.';
        }
        return false;
    }
    void solveSudoku(vector<vector<char>>& board) {
        bool ans = helper(board, 0, 0);
        
    }
};
