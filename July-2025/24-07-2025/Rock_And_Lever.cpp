// 24/07/2025
// https://codeforces.com/contest/1420/problem/B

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
    iv(v,n);
    vector<int> pairs(31,0);
    // i  have to check for each and every bit 
    // how many numbers first bit from left is set 
    for(int i = 0 ; i < n ; i++){
        for(int j = 31 ; j >= 0 ; j--){
            if(v[i] & (1 << j)){
                pairs[j]++;
                break;
            }
        }
    }
    int ans = 0;
    // no of pairs for each position set will be 
    // n*(n-1)/2
    for(int i = 0 ; i < 31 ; i++){
        ans += (pairs[i]*(pairs[i]-1))/2;
    }
    cout << ans << '\n';

    
}

int32_t main() {
   int t = 1;
   cin >> t;
   while(t--){
     rutu();
   }

    return 0;
}
