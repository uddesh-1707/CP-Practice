// 03/09/2025
// https://codeforces.com/group/MWSDmqGsZm/contest/223339/problem/W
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


bool rutu(int curr , int n ) {
    if(curr == n){
        return true;
    }
    if(curr > n){
        return false;
    }
    if(rutu(curr*10,n)) return true;
    if(rutu(curr*20,n)) return true;
    return false;
    
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        int n ; cin >> n;
        if(rutu(1,n) == true){
            yes;
        } else {
            no;
        }
    }
    return 0;
}

