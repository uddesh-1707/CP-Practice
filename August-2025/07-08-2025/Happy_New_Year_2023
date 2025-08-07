// 07/08/2025
// https://atcoder.jp/contests/abc284/tasks/abc284_d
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
    int n;
    cin >> n;
   // int p=1,q=1;
    for(int i = 2 ; i*i*i <= n ; i++){
        // will check for first factor 
        if(n%i == 0){
            // (n / i)%i == 0
            if(n%(i*i) == 0){
                // i is p
                // p = i;
                // q = n/(i*i);
                cout << i << " " << n/(i*i) << '\n';
            } else {
                // i is q
                // q = i;
                // p = sqrt(n/i);
                cout << (int)sqrt(n/i) << " " << i << '\n';
            }
            return;
        }
    }
    //cout << p  << " " << q << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
