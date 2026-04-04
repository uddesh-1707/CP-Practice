// 04/04/2026
// https://leetcode.com/problems/decode-the-slanted-ciphertext/description/?envType=daily-question&envId=2026-04-04

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string decodeCiphertext(string s, int r)
    {
        // how to find columns ?
        if (r == 1)
        {
            return s;
        }
        // n = r*c
        int n = s.length();
        int c = n / r;

        // fill the matrix but how to placeit
        vector<vector<char>> v(r, vector<char>(c));
        int idx = 0;
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                v[i][j] = s[idx];
                idx++;
            }
        }
        // travesing the maatrix diagonally
        string ans = "";
        for (int j = 0; j < c; j++)
        {
            for (int i = 0; i < r; i++)
            {
                if (j + i < c)
                {
                    ans.push_back(v[i][j + i]);
                }
            }
        }
        // removing trailing spaces
        while (!ans.empty() && ans.back() == ' ')
            ans.pop_back();
        return ans;
    }
};