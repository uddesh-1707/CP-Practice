// 30/04/2026
// https://leetcode.com/problems/maximum-path-score-in-a-grid/?envType=daily-question&envId=2026-04-30
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maxPathScore(vector<vector<int>> &a, int k)
    {
        // dp works
        int n = a.size(), m = a[0].size();
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(k + 1, INT_MIN)));
        // Base cases ????
        int cost = (a[0][0] == 0) ? 0 : 1;
        if (cost <= k)
        {
            dp[0][0][cost] = a[0][0];
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                for (int l = 0; l <= k; l++)
                {
                    int cost = (a[i][j] == 0) ? 0 : 1;
                    if (l - cost < 0)
                        continue;
                    if (i == 0 && j == 0)
                        continue;
                    int val = INT_MIN;
                    if (i > 0 && dp[i - 1][j][l - cost] != INT_MIN)
                    {
                        val = max(val, dp[i - 1][j][l - cost]);
                    }
                    if (j > 0 && dp[i][j - 1][l - cost] != INT_MIN)
                    {
                        val = max(val, dp[i][j - 1][l - cost]);
                    }
                    if (val != INT_MIN)
                    {
                        dp[i][j][l] = val + a[i][j];
                    }
                }
            }
        }
        int ans = INT_MIN;
        for (int i = 0; i <= k; i++)
        {
            ans = max(ans, dp[n - 1][m - 1][i]);
        }
        if (ans == INT_MIN)
        {
            return -1;
        }
        else
        {
            return ans;
        }
    }
};