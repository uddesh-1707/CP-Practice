// 22/02/2026
// https://leetcode.com/problems/maximum-bitwise-xor-after-rearrangement/description/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string maximumXor(string s, string t)
    {
        // simple it is greedy
        int n = s.length();
        int ones = count(t.begin(), t.end(), '1');
        int zeros = n - ones;

        string ans = "";

        for (int i = 0; i < n; i++)
        {
            if (s[i] == '0')
            {
                if (ones > 0)
                {
                    ans += '1';
                    ones--;
                }
                else
                {
                    ans += '0';
                }
            }
            else
            {
                if (zeros > 0)
                {
                    ans += '1';
                    zeros--;
                }
                else
                {
                    ans += '0';
                }
            }
        }

        return ans;
    }
};