// 02-08-2025
// https://codeforces.com/contest/1617/problem/B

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
   //to keep c = 1 , 
   // we will make cases base on that 
   if(n%2==1){
    int val  = (n-1)/2;
    if(val%2==0) cout << val-1 << " " << val+1 << " " << 1 << '\n';
    else cout << val-2 << " " << val+2 << " " << 1 << '\n';
   } else{
       cout << (n-1)/2 << " " << (n-1)/2+1 << " " << 1 << '\n';
   }
   

}

int32_t main() {
   int t = 1;
   cin >> t;
   while(t--){
     rutu();
   }

    return 0;
}
