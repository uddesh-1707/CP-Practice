// 03/03/2026
// https://leetcode.com/problems/find-kth-bit-in-nth-binary-string/description/

#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    char findKthBit(int n, int k)
    {
        if (n == 1)
        {
            return '0';
        }
        int size = (1 << n) - 1;
        int middle = (size + 1) / 2;
        if (k == middle)
        {
            return '1';
        }
        if (k < middle)
        {
            return findKthBit(n - 1, k);
        }
        else
        {
            char c = findKthBit(n - 1, size - k + 1);
            if (c == '1')
            {
                return '0';
            }
            else
            {
                return '1';
            }
        }
    }
};