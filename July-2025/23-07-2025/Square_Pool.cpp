// 23/07/2025
// https://codeforces.com/contest/2120/problem/B

#include <bits/stdc++.h>
using namespace std;

#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"

using v=vector<int>;
using vv=vector<vector<int>>;


void rutu() {
    int n , s;
    cin >> n >> s;
    int ans = 0;
    for(int i = 0 ; i < n ; i++){
        int dx,dy,x,y;
        cin >> dx >> dy >> x >> y;
        // for same direction i.e 0,0 or s,s
        if(x == y && dx == dy) ans++;
        // for opposite direction i.e 0,s or s,0
        if(x + y == s && dx+dy == 0) ans++;
    }
    cout << ans << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
