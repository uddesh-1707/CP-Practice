// 25/11/2025
// https://cses.fi/problemset/task/1158
#include <bits/stdc++.h>
using namespace std;
// #define int long long
#define f(i, a, b) for (int i = a; i < b; i++)
#define iv(v, n)      \
    vector<int> v(n); \
    f(i, 0, n) cin >> v[i];
#define ivv(name, n, m)                          \
    vector<vector<int>> name(n, vector<int>(m)); \
    f(i, 0, n) f(j, 0, m) cin >> name[i][j];
#define yes cout << "YES\n"
#define no cout << "NO\n"
const int MOD = 1e9 + 7;

using v = vector<int>;
using vv = vector<vector<int>>;

// const int N = 1001, X = 1e5 + 1;
// int dp[N][X], pages[N], cost[N], n, x;

// gives tle O(n*x)
// 1e8 gives tle
// int recursive(int idx, int currcost)
// {
//     if (idx == n)
//     {
//         return 0;
//     }

//     if (dp[idx][currcost] != -1)
//         return dp[idx][currcost];
//     // it means im capable of taking the book
//     if (currcost >= cost[idx])
//     {
//         // my choice to take it or not
//         return dp[idx][currcost] = max(recursive(idx + 1, currcost),
//                                        pages[idx] + recursive(idx + 1, currcost - cost[idx]));
//     }

//     // otherwise move forward
//     return dp[idx][currcost] = recursive(idx + 1, currcost);
// }
// void rutu()
// {

//     cin >> n >> x;

//     memset(dp, -1, sizeof(dp));
//     for (int i = 0; i < n; i++)
//     {
//         cin >> cost[i];
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cin >> pages[i];
//     }
//     cout << recursive(0, x) << '\n';
// }

// iterative but not space optimized
void iterative1()
{
    int n, x;
    cin >> n >> x;
    vector<int> cost(n), pages(n);
    for (int i = 0; i < n; i++)
    {
        cin >> cost[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> pages[i];
    }

    vector<vector<int>> dp((n + 1), vector<int>(x + 1));
    dp[0][0] = 0;
    for (int i = 1; i <= n; i++)
    {
        
        for (int j = x; j >= 0; j--)
        {
            int notpick = dp[i - 1][j];
            int pick = 0;
            if (j - cost[i-1] >= 0)
            {
                pick = (dp[i - 1][j - cost[i - 1]] + pages[i - 1]);
            }

            dp[i][j] = max(pick, notpick);
        }
    }

    cout << dp[n][x] << '\n';
}


void iterative2(){
    int n, x;
    cin >> n >> x;
    vector<int> cost(n), pages(n);
    for (int i = 0; i < n; i++)
    {
        cin >> cost[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> pages[i];
    }

    vector<int> dp(x+1,0);
    
    for (int i = 0; i < n; i++)
    {

        for (int j = x; j >= cost[i]; j--)
        {
            dp[j] = max(dp[j],dp[j-cost[i]]+pages[i]);
           
        }
    }
    cout << dp[x] << '\n';

    
}
int main()
{
    int t = 1;
    // cin >> t;
    while (t--)
    {
        // rutu();
        //iterative1();
        iterative2();
    }
    return 0;
}
