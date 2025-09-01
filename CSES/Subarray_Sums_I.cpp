// 01/08/2025
// https://cses.fi/problemset/task/1660/

#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
const int MOD = 1e9+7;

using v = vector<int>;
using vv = vector<vector<int>>;


void rutu() {
    int n,x ; cin >> n >> x;
    iv(v,n);
    vector<int> prefix(n,0);
    prefix[0] = v[0];
    for(int i = 1 ; i < n ; i++){
        prefix[i] = prefix[i-1] + v[i];
    }
    int count = 0;
    map<int,int>mp;
    mp[0]++; // mp[0] = 1;
    for(int i = 0 ; i < n ; i++){
        count += mp[prefix[i] - x];
        mp[prefix[i]]++;
    }
    cout << count << '\n';
}

int32_t main() {
    int t = 1;
   // cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

