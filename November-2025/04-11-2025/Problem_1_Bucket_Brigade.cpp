// 04/11/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=939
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
    vector<vector<char>> grid(10, vector<char>(10));
    f(i, 0, 10)
    {
        f(j, 0, 10)
        {
            cin >> grid[i][j];
        }
    }

    int rock_x, rock_y, lake_x, lake_y, barn_x, barn_y;
    f(i, 0, 10)
    {
        f(j, 0, 10)
        {
            if (grid[i][j] == 'B')
            {
                barn_x = i;
                barn_y = j;
            }
            if (grid[i][j] == 'L')
            {
                lake_x = i;
                lake_y = j;
            }
            if (grid[i][j] == 'R')
            {
                rock_x = i;
                rock_y = j;
            }
        }
    }
    int ans = abs(barn_x - lake_x) + abs(barn_y - lake_y) - 1;

    // if rock is in middle of lake and barn column wise or rowwise
    if (barn_y == lake_y && lake_y == rock_y)
    {
        if (rock_x > min(barn_x, lake_x) && rock_x < max(barn_x, lake_x))
            ans += 2;
    }
    if (barn_x == lake_x && lake_x == rock_x)
    {
        if (rock_y > min(barn_y, lake_y) && rock_y < max(barn_y, lake_y))
            ans += 2;
    }

    cout << ans << '\n';
}

int32_t main()
{
    // freopen("buckets.in", "r", stdin);
    // freopen("buckets.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
