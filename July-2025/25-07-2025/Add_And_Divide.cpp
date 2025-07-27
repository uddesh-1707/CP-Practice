// 25/07/2025
// https://codeforces.com/problemset/problem/1485/A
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
   int a , b;
   cin >> a >> b;
   if(b > a ) cout <<  1 << '\n';
   else if(a == b) cout << 2 << '\n';
   else {
     int mini = INT_MAX;
     f(i,0,32){
       int copy = a , ops = i;
       int inc = b + i;
       if(inc == 1){
        continue;
       }
       while(copy > 0){
        copy /= inc;
        ops++;
       }
       mini = min(mini,ops);
     }
     cout << mini  << '\n';
    }
   

}

int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
