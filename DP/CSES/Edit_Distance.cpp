// 14/09/2025
// https://cses.fi/problemset/task/1639

#include <bits/stdc++.h>
using namespace std;
#define int long long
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
#define INF 1e18

using v = vector<int>;
using vv = vector<vector<int>>;

void rutu()
{
    string s1, s2;
    cin >> s1;
    cin >> s2;
    int n = s1.size(), m = s2.size();
    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

    // Base Case
    for (int i = 0; i <= n; i++)
        dp[i][0] = i;
    for (int j = 0; j <= m; j++)
        dp[0][j] = j;

    // Transitions
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (s1[i-1] == s2[j-1])
            { // don't do anything
                dp[i][j] = dp[i - 1][j - 1];
            }
            else
            { // replace character to match
                dp[i][j] = dp[i - 1][j - 1] + 1;
            }

            // skip ith character or add one character after jth character
            dp[i][j] = min(dp[i][j], dp[i - 1][j] + 1);

            // skip jth character or add one character after ith character
            dp[i][j] = min(dp[i][j], dp[i][j - 1] + 1);
        }
    }
    // Final Answer
    cout << dp[n][m] << '\n';
}

int32_t main()
{
    // freopen("div7.in", "r", stdin);
    // freopen("div7.out", "w", stdout);
    int t = 1;
    //cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
