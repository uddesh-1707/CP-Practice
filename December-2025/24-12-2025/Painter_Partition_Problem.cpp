// 24/12/2025
// https://www.codechef.com/practice/course/binary-search/INTBINS01/problems/BSEX03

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

bool check(ll mid, vector<ll> &a, ll k)
{
    ll n = a.size();
    // try to see with this we are able
    // to assign it to k painters and complete it

    ll count = 1, sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (sum + a[i] <= mid)
        {
            sum += a[i];
        }
        else
        {
            count++;
            // curren element taking
            sum = a[i];

            if (count > k)
                return false;
        }
    }
    return true;
}
void rutu()
{
    ll n, k;
    cin >> n >> k;
    iv(a, n);
    // already sorted
    ll low = *max_element(a.begin(), a.end());
    ll high = accumulate(a.begin(), a.end(), 0LL);
    int ans = high;

    while (low <= high)
    {
        ll mid = low + (high - low) / 2;

        // 000011111
        // find 1st one
        if (check(mid, a, k))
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
int main()
{

    //  freopen("input.in", "r", stdin);
    //  freopen("output.out", "w", stdout);
    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
