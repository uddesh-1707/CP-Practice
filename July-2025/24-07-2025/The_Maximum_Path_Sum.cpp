// 24/07/2025
// https://codeforces.com/group/MWSDmqGsZm/contest/223339/problem/X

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

int rutu(int i , int j , int n , int m , vector<vector<int>> &v) {
    if(i == n-1 && j == m-1){
        return v[i][j];
    }
    // while adding vector value witl func call
    // indexes already updated 
    // so for i+1,j no need to do 
    // v[i+1][j] , this is wrong
    if(i < n-1){
        if(j < m-1){
            return max(rutu(i+1,j,n,m,v)+v[i][j], rutu(i,j+1,n,m,v)+v[i][j]);
        } else {
            return rutu(i+1,j,n,m,v)+v[i][j];
        }
    } else {
        return rutu(i,j+1,n,m,v)+v[i][j];
    }
}

int32_t main() {
    int n, m;
    cin >> n >> m;
    ivv(a, n, m);
    
    cout << rutu(0, 0, n, m, a) << "\n";

    return 0;
}
