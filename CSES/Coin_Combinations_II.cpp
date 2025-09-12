// 09/09/2025
// https://cses.fi/problemset/task/1636/
#include <bits/stdc++.h>
using namespace std;
//#define int long long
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

void rutu()
{
    int n, x;
    cin >> n >> x;
    iv(coins, n);
    // sort(coins.begin(), coins.end());

    vector<vector<int>> dp((n + 1), vector<int>(x + 1, 0));
    // dp[i][k] is number of ways to construct sum k
    // such that coins before coin[i] is not usable
    // and coins from 0 to i-1 are usable

    // Base case
    for (int i = 0; i < n; i++)
    {
        dp[i][0] = 1;
    }
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = 1; j <= x; j++)
        {
           int skipping = dp[i+1][j];
           int picking = 0;
           if(j - coins[i] >= 0 ){
             picking = dp[i][j-coins[i]];
           }
           dp[i][j] = (skipping + picking) % MOD;
            
        }
    }
    // final answer
    cout << dp[0][x] << '\n';
    // in this solution i have to remove #define int long long
    // due to constraint on space are huge so must handle 
    // that condition 
}

// optimized space complexity
void rutu1(){
    int n, x;
    cin >> n >> x;
    iv(coins, n);
    // sort(coins.begin(), coins.end());

    vector<vector<int>> dp((n + 1), vector<int>(x + 1, 0));
    // dp[i][k] is number of ways to construct sum k
    // such that coins before coin[i] is not usable
    // and coins from 0 to i-1 are usable

    // Base case
    for (int i = 0; i < n; i++)
    {
        dp[i][0] = 1;
    }
    vector<int> nextstate(x+1,0);
    nextstate[0] = 1;
    for (int i = n - 1; i >= 0; i--)
    {
        vector<int>currentstate(x+1,0);
        currentstate[0] = 1;
        // j is my sum 
        for (int j = 1; j <= x; j++)
        {
            int skipping = nextstate[j];
            int picking = 0;
            if (j - coins[i] >= 0)
            {
                picking = currentstate[j - coins[i]];
            }
            currentstate[j] = (skipping + picking) % MOD;

            
        }
        nextstate = currentstate;
    }
    // final answer
    cout << nextstate[x] << '\n';
    
}

int main()
{
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu1();
    }
    return 0;
}
