// 02/04/2026
// https://leetcode.com/problems/maximum-amount-of-money-robot-can-earn/description/?envType=daily-question&envId=2026-04-02

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maximumAmount(vector<vector<int>> &coins)
    {
        int n = coins.size(), m = coins[0].size();
        vector<vector<vector<int>>> dp(
            n + 1, vector<vector<int>>(m + 1, vector<int>(3, INT_MIN / 2)));

        // for(int i = 2; i <= n; i++) {
        //     for(int k = 0; k < 3; k++) {
        //         dp[i][0][k] = INT_MIN;
        //     }
        // }
        // for(int i = 2; i <= m; i++) {
        //     for(int k = 0; k < 3; k++) {
        //         dp[0][i][k] = INT_MIN;
        //     }
        // }
        dp[0][1][0] = dp[0][1][1] = dp[0][1][2] = 0;
        dp[1][0][0] = dp[1][0][1] = dp[1][0][2] = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                dp[i + 1][j + 1][2] = max(dp[i][j + 1][2] + coins[i][j],
                                          dp[i + 1][j][2] + coins[i][j]);
                dp[i + 1][j + 1][1] = max({dp[i][j + 1][1] + coins[i][j],
                                           dp[i + 1][j][1] + coins[i][j],
                                           dp[i][j + 1][2], dp[i + 1][j][2]});
                dp[i + 1][j + 1][0] = max({dp[i][j + 1][0] + coins[i][j],
                                           dp[i + 1][j][0] + coins[i][j],
                                           dp[i][j + 1][1], dp[i + 1][j][1]});
            }
        }
        return max({dp[n][m][0], dp[n][m][1], dp[n][m][2]});
    }
};