// 02/01/2026
// https://codeforces.com/problemset/problem/124/B

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define f(i, a, b) for (ll i = a; i < b; i++)
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, 0, n) cin >> v[i];
#define ivv(name, n, m)                        \
    vector<vector<ll>> name(n, vector<ll>(m)); \
    f(i, 0, n) f(j, 0, m) cin >> name[i][j];
#define yes cout << "YES\n"
#define no cout << "NO\n"
const ll MOD = 1e9 + 7;
// #define INF 1e18
const int INF = (int)1e+9;

using v = vector<ll>;
using vv = vector<vector<ll>>;

int a[8][8]; // to store each digit with size k
int digi[8]; // for digit size ---k

void rutu()
{
    int n, k;
    cin >> n >> k;
    f(i, 0, n)
    {
        f(j, 0, k)
        {
            char c;
            cin >> c;
            a[i][j] = c - '0';
        }
    }
    f(i, 0, k)
    {
        digi[i] = i; // for allowed column number
    }

    int ans = INF;
    do
    {
        // apply current purmuatation logic to every number in a[i] ,
        // find minimum and maximum , and take diff and store it
        // do it for every permutation
        int mini = INF, maxi = -INF;
        f(i, 0, n)
        {
            int x = 0;
            f(j, 0, k)
            {
                // each digit arrange according to
                // permutation and form the digit
                x = x * 10 + a[i][digi[j]];
            }
            maxi = max(maxi, x);
            mini = min(mini, x);
        }
        ans = min(ans, maxi - mini);

    } while (next_permutation(digi, digi + k));

    cout << ans << '\n';
}

int main()
{

    //  freopen("input.in", "r", stdin);
    //  freopen("output.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
