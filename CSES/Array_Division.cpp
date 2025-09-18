// 17/09/2025
// https://cses.fi/alon/task/1085/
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

// it is same as painters partition problem
// their k is my t here
bool check(int mid, int n, vector<int> &v, int t)
{
    int time_left_from_prev = 0;
    int new_no_of_painter = 0;

    for (int i = 0; i < n; i++)
    {

        if (time_left_from_prev >= v[i])
        {
            time_left_from_prev -= v[i];
        }
        else
        {
            new_no_of_painter++;
            if (new_no_of_painter > t)
            {
                return false;
            }
            time_left_from_prev = mid;
            if (time_left_from_prev >= v[i])
            {
                time_left_from_prev -= v[i];
            }
            else
            {
                // if can't be done with new one on v[i]
                // then we will not be able to do
                return false;
            }
        }
    }
    return true;
}
void rutu()
{
    int n, t;
    cin >> n >> t;
    iv(v, n);
    int low = 0;
    int sum = accumulate(v.begin(), v.end(), 0LL);
    int high = sum;
    int ans = -1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (check(mid, n, v, t) == true)
        {
            ans = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    cout << ans << '\n';
}

int32_t main()
{
    // freopen("div7.in", "r", stdin);
    // freopen("div7.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
