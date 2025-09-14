// 12/09/2025
// https://cses.fi/problemset/task/1650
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

void rutu()
{
    int n, q;
    cin >> n >> q;
    iv(v, n);

    vector<vector<int>> bits(n, vector<int>(32, 0));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 32; j++)
        {
            if (v[i] & (1LL << j))
                bits[i][j] = 1;
        }
    }

    vector<vector<int>> prefix_bits(n, vector<int>(32, 0));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 32; j++)
        {
            if (i == 0)
                prefix_bits[i][j] = bits[i][j];
            else
                prefix_bits[i][j] = prefix_bits[i - 1][j] + bits[i][j];
        }
    }

    while (q--)
    {
        int a, b;
        cin >> a >> b;
        a--;
        b--;

        int ans = 0;
        for (int i = 0; i < 32; i++)
        {
            int countOnes;
            if (a > 0)
                countOnes = prefix_bits[b][i] - prefix_bits[a - 1][i];
            else
                countOnes = prefix_bits[b][i];

            if (countOnes % 2 != 0)
                ans |= (1LL << i); // Set bit if odd
        }
        cout << ans << '\n';
    }
}

int32_t main()
{
    int t = 1;
    //cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
