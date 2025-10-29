// 20/10/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=987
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
    int n, k;
    cin >> n >> k;

    int word_size = 0;
    for(int i = 0 ; i < n ; i++){
        string s;
        cin >> s;

        word_size += s.length();

        if(word_size <= k){
            // if it is not first word print space 
            if(i > 0) cout << ' ';
            cout << s;
        } else {
            cout << '\n' << s;
            word_size = s.length();
        }
    }
}

int32_t main()
{
    //freopen("word.in", "r", stdin);
    //freopen("word.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
