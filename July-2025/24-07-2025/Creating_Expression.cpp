// 24/07/2025
// https://codeforces.com/group/MWSDmqGsZm/contest/223339/problem/V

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

bool rutu(int idx ,int value , int x, int n , vector<int>& v) {
    if(idx == n){
        return value == x;
    }
    bool ans1 = rutu(idx+1,value+v[idx],x,n,v);
    bool ans2 = rutu(idx+1,value-v[idx],x,n,v);
    return ans1 || ans2;
}

int32_t main() {
    int n , x;
    cin >> n >> x;
    iv(v,n);
    // next index , previous value,target,array size,array
    if(rutu(1,v[0],x,n,v)) yes;
    else no;

    return 0;
}
