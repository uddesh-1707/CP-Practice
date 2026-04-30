// 28/04/2026
// https://leetcode.com/problems/minimum-operations-to-make-a-uni-value-grid/description/?envType=daily-question&envId=2026-04-28

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int minOperations(vector<vector<int>> &a, int x)
    {
        int n = a.size(), m = a[0].size();
        // 1) Find condn to check whether it is possible or not
        // 2) If possible , select by which element we are going to equalize

        // not possible condn
        bool ok = false;
        int rem = a[0][0] % x;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (a[i][j] % x != rem)
                {
                    ok = true;
                }
            }
        }
        if (ok)
        {
            return -1;
        }
        vector<int> v;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                v.push_back(a[i][j]);
            }
        }
        sort(v.begin(), v.end());
        int mid = v[v.size() / 2];
        // take the middle value of all elements ,
        // that is best to check , take care of even and odd size elements

        // sort the array and check ?

        int ans = 0;
        for (int i = 0; i < v.size(); i++)
        {
            ans += abs(v[i] - mid) / x;
        }
        return ans;
    }
};