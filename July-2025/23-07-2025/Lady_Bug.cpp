// 23/07/2025
// https://codeforces.com/problemset/problem/2092/B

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
    int n;
    cin >> n;
    string a, b;
    cin >> a >> b;

    int cnt1 = 0, cnt2 = 0;
    // create the two zig zag
    // and from them we only want 0 count 
    f(i,0,n){
        if(i % 2) {
            cnt2 += (a[i] == '0');
            cnt1 += (b[i] == '0');
        } else {
            cnt1 += (a[i] == '0');
            cnt2 += (b[i] == '0');
        }
    }

    if(cnt1 >= (n + 1) / 2 && cnt2 >= n / 2) yes;
    else no;
}


int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
