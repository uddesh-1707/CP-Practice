// 05/11/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=1060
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
    int n;
    cin >> n;

    iv(a, n);

    // do brutforce every possible flower 
    int count = 0;
    f(i, 0, n)
    {
        f(j, i, n)
        {
            double avg = 0;

            for (int k = i; k <= j; k++)
            {
                avg += (a[k]);
            }
            avg /= (j - i + 1);

            for (int k = i; k <= j; k++)
            {
                if (a[k] == avg)
                {
                    count++;
                    break;
                }
            }
        }
    }
    cout << count << '\n';
}
int32_t main()
{
    // freopen("diamond.in", "r", stdin);
    // freopen("diamond.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
