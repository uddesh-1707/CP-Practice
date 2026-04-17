// 17/04/2026
// https://leetcode.com/problems/minimum-absolute-distance-between-mirror-pairs/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int reverseNum(int x)
    {
        int rev = 0;
        while (x > 0)
        {
            rev = rev * 10 + (x % 10);
            x /= 10;
        }
        return rev;
    }

    int minMirrorPairDistance(vector<int> &a)
    {
        unordered_map<int, int> mp;
        int n = a.size(), ans = INT_MAX;

        for (int i = 0; i < n; i++)
        {
            if (mp.count(a[i]))
            {
                ans = min(ans, i - mp[a[i]]);
            }
            int rev = reverseNum(a[i]);
            mp[rev] = i;
        }

        return (ans == INT_MAX ? -1 : ans);
    }
};