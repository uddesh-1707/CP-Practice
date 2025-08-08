// 08/08/2025
// https://codeforces.com/contest/2127/problem/A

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
    int n ;
    cin >> n;
    set<int>s;
    f(i,0,n){
      int val;
      cin >> val;
      if(val != -1){
          s.insert(val);
      }
    }
    if(s.find(0) != s.end()){
      no;
      return;
    }
    if(s.size() <= 1) yes;
    else no;
    
   
}

int32_t main() {
    int t = 1;
     cin >> t;
    while(t--) {
        rutu();
    }
    return 0;
}
// intuition mex of three elements cannot be 
// greater than 3 so check condition for each 
// mex and can be seen that is valid only for 
// mex = 0 ...
// so in array all elements must be equal 
// and -1 can be replaced so it jot downs 
// to check 
