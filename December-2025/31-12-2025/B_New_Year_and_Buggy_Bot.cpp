// 31/12/2025
// https://codeforces.com/contest/908/problem/B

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
#define INF 1e18

using v = vector<ll>;
using vv = vector<vector<ll>>;

ll dx[4] = {1, 0, -1, 0}, dy[4] = {0, 1, 0, -1};
ll n, m, cnt = 0;
char a[50][50];
string s;
pair<ll, ll> start;
ll dir[4] = {0, 1, 2, 3};
// following LRUD order for every
// permutation

bool isvalid(pair<ll, ll> &curr)
{
    if (curr.first < 0 || curr.first >= n || curr.second < 0 || curr.second >= m)
    {
        return false;
    }
    if (a[curr.first][curr.second] == '#')
        return false;
    return true;
}
void rec()
{
    pair<ll, ll> curr = start;

    for (auto it : s)
    {
        ll c = it - '0';
        // imp to understand
        curr.first += dx[dir[c]];
        curr.second += dy[dir[c]];

        if (!isvalid(curr))
            return;

        if (a[curr.first][curr.second] == 'E')
        {
            cnt++;
            return;
        }
    }
}

void rutu()
{
    cin >> n >> m;
    f(i, 0, n)
    {
        f(j, 0, m)
        {
            cin >> a[i][j];
            if (a[i][j] == 'S')
                start = {i, j};
        }
    }
    cin >> s;
    do
    {
        rec();
    } while (next_permutation(dir, dir + 4));
    cout << cnt << '\n';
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
