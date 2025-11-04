// 04/11/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=784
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
    vv grid((n) , v (2));
    f(i,0,n){
        cin >> grid[i][0] >> grid[i][1];
    }
    // it is [a,b)
    v diff(1002,0);

    // f(i,0,n){
    //     diff[grid[i][0]] += 1;
    //     diff[grid[i][1]] -= 1;
    // }
    // for(int i = 1 ; i <= 1000 ; i++){
    //     diff[i] += diff[i-1];
    // }

    // instead of diff array this also works

    f(i,0,n){
        for (int j = grid[i][0]; j < grid[i][1]; j++)
        {
            diff[j]++;
        }
    }

    int maxi = INT_MIN;
    for(int i = 0 ; i < n ; i++){
        v temp = diff;
        for(int j = grid[i][0] ; j < grid[i][1] ; j++){
            temp[j] -= 1;
        }
        int count = 0;
        for(int j = 1 ; j <= 1000 ; j++){
            if(temp[j] > 0) count++;
        }
        maxi = max(count,maxi); 
    }

    cout << maxi << '\n';
}
int32_t main()
{
    // freopen("lifeguards.in", "r", stdin);
    // freopen("lifeguards.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
