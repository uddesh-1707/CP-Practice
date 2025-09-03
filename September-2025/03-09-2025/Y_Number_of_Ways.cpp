// 03/09/2025
// https://codeforces.com/group/MWSDmqGsZm/contest/223339/problem/Y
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

int val;
void rutu(int s , int e ) {
    if(s == e){
        val++;
        return;
    }
    if(s > e) {
        return;
    }
    rutu(s+1,e);
    rutu(s+2,e);
    rutu(s+3,e);


}

int32_t main() {
    int t = 1;
    //cin >> t;
    while (t--) {
       int s , e; cin >> s >> e;
       val = 0;
       rutu(s,e);
       cout << val << '\n';


    }
    return 0;
}

