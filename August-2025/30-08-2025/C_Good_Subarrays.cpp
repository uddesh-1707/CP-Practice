// 30/08/2025
// https://codeforces.com/contest/1398/problem/C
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

/*
void rutu() {
    int n ; cin >> n;
    vector<int> v(n);
    f(i,0,n){
        char c ;
        cin >> c;
        v[i] = c - '0';
    }
    vector<int> prefix(n+1,0);
    for(int i = 1 ; i <= n ; i++){
        prefix[i] = prefix[i-1] + v[i-1];
    }
    unordered_map<int,int> mp;
    // for(int i = 0 ; i < n ; i++){
    //    mp[prefix[i] - (i)]++;
    //}
    mp[0] = 1;
    for(int i = 1 ; i <= n ; i++){
        mp[prefix[i] - (i)]++;
    }
    int count = 0;
    for(auto [f,s] : mp){
        count += s*(s-1)/2;
    }
    cout << count << '\n';
}
*/
void rutu() {
    int n ; cin >> n;
    vector<int> v(n);
    f(i,0,n){
        char c ;
        cin >> c;
        v[i] = c - '0';
    }
    vector<int> prefix(n,0);
    prefix[0] = v[0];
    for(int i = 1 ; i < n ; i++){
        prefix[i] = prefix[i-1] + v[i];
    }
    unordered_map<int,int> mp;
    mp[0]++; // mp[0] = 1;
    for(int i = 0 ; i < n ; i++){
        mp[prefix[i] - (i+1)]++;
    }
    int count = 0;
    for(auto [f,s] : mp){
        count += s*(s-1)/2;
    }
    cout << count << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
// in this understood the use 
// of map and why to initialise it
