// 02/09/2025
// https://leetcode.com/problems/word-search/
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    bool helper(int r, int c, int n, int m, vector<vector<char>>& board,
                string word) {
        // i have exhausted my string 
        // it means it is found
        if(word.size() == 0){
            return true;
        }

        if (r >= n || c >= m || r < 0 || c < 0 || board[r][c] != word[0]) {
            return false;
        }
        char temp = board[r][c];
        // no need to maintain visited array 
        // as we have done it by stroing particular 
        // char in variable and after that exploring all 
        // possible options 
        board[r][c] = '*';
        bool ans = false;
        // to eliminate and first character and get remaining 
        //so be apply hlper on remaining string do this 
        string s = word.substr(1);
        for (int i = 0; i < 4; i++) {
            int nr = r + dx[i];
            int nc = c + dy[i];
            ans |= helper(nr, nc, n, m, board, s);
        }
        board[r][c] = temp;
        return ans;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (board[i][j] == word[0]) {
                    bool ans = helper(i, j, n, m, board, word);
                    if (ans) {
                        return true;
                    }
                }
            }
        }
        return false;
    }
};
