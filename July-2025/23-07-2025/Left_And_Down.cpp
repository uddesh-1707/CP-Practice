// 23/07/2025
// https://codeforces.com/contest/2125/problem/B
// Almost got in contest , but couldn't solve then 
// but upsolved it :)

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
    int a , b , k;
    cin >> a >> b >> k;
    if(k >= a && k >= b){
        cout << 1 << '\n';
    } else {
        if(max(a/__gcd(a,b),b/__gcd(a,b)) <= k){
            cout << 1 << '\n';
        } else {
            cout << 2 << '\n';
        }

    }


}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
