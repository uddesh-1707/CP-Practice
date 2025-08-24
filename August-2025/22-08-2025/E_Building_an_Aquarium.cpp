// 22/08/2025
// https://codeforces.com/contest/1873/problem/E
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

bool max_capacity(int mid , vector<int> & v , int capacity){
    int n = v.size() , ans = 0;
    f(i,0,n){
        if(mid > v[i]){
            ans += (mid - v[i]);
        }
    }
    return ans <= capacity;
}
void rutu() {
   int n , capacity;
   cin >> n >> capacity;
   iv(v,n);
   // think off uppper bound i.e h properly
   int l = 1 , h = 1e12 , ans = -1;
   // think here to use = sign or not 
   while(l <= h){
     int mid = (l+h)/2;
     if(max_capacity(mid,v,capacity)){
        // is a possible ans
        ans = mid;
        l = mid + 1;
     } else {
        h = mid - 1;
     }
   }
   cout << ans << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

