// 30/07/2025
// https://codeforces.com/problemset/problem/1881/D

#include <bits/stdc++.h>
using namespace std;

#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;

void rutu() {
    int n ;
    cin >> n;
    iv(v,n);
    map<int,int> cnt;
    for(int i = 0 ; i < n ; i++ ){
        for(int j = 2 ; j * j <= v[i] ; j++){
            while(v[i]%j == 0){
                cnt[j]++;
                v[i] /= j;
            }
        }
        if(v[i] > 1) cnt[v[i]]++;
    }
    bool ans = true;
    for(auto [f,s] : cnt){
        if(s % n != 0) ans = false;
    }
    if(ans) yes;
    else no;
}


int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
