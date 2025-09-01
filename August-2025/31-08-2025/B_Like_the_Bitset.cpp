// 31/08/2025
// https://codeforces.com/contest/2136/problem/B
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
    int n , k; cin >> n >> k;
    string s ; cin >> s;
    int one = 0;
    f(i,0,n){
        if(s[i] == '0') one = 0;
        else one++;

        if(one >= k){
            no;
            return;
        }
    }
    
    v v(n);
    int count = 1;
    f(i,0,n){
        if(s[i] == '1'){
            v[i] = count;
            count++;
        }
    }
    f(i,0,n){
        if(s[i] == '0'){
            v[i] = count;
            count++;
        }
    }
    yes;
    for(auto it : v){
        cout << it << " ";
    }
    cout << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

