// 03/09/2025
// https://codeforces.com/group/MWSDmqGsZm/contest/223339/problem/Z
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

vector<int> ans;
void rutu(int idx, int n , vector<int> & v , int maxi ) {
    if(idx >= n){
        return;
    }
    if(maxi < v[idx]){
        maxi = v[idx];
    } 
    ans.push_back(maxi);
    rutu(idx+1,n,v,maxi);
    
}

int32_t main() {
    int t = 1;
    //cin >> t;
    while (t--) {
       int n; cin >> n;
       iv(v,n);
       int maxi = v[0];
       rutu(0,n,v,maxi);
       for(auto it : ans){
        cout << it << " ";
       }
       cout << '\n';

    }
    return 0;
}

