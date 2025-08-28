// 28/08/2025
// https://codeforces.com/problemset/problem/1857/C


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
    int n; cin >> n;
    int sizee = n*(n-1)/2;
    iv(v,sizee);
    sort(v.begin(),v.end());
    // for(int i = 0 ; i < sizee ; i++){
    //     for(int j = 0 ; j < sizee - i ; j++){
    //         cout << v[i] << " ";
    //     }
    // }
    int val = n-1, idx = 0;
    while(val > 0){
        cout << v[idx] << " ";
        idx += (val);
        val--;
    }
    //for(int i = 0 ; i < sizee ; i += (--n)) cout << v[i] << " ";
    cout <<  1000000000 << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

