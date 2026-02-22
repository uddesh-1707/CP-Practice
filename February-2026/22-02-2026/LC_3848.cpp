// 22/02/2026
// https://leetcode.com/problems/check-digitorial-permutation/description/
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool isDigitorialPermutation(int n)
    {
        int fact[10];
        fact[0] = 1;
        fact[1] = 1;

        for (int i = 2; i <= 9; i++)
        {
            fact[i] = fact[i - 1] * i;
        }

        string s = to_string(n);
        sort(s.begin(), s.end());

        do
        {
            // skip permutation if starts with 0
            if (s[0] == '0')
                continue;

            int sum = 0;
            for (int i = 0; i < s.length(); i++)
            {
                sum += fact[s[i] - '0'];
            }

            int num = stoi(s);
            if (sum == num)
            {
                return true;
            }
        } while (next_permutation(s.begin(), s.end()));
        return false;
    }
};