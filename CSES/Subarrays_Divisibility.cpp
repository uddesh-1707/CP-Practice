// 18/05/2025
// https://cses.fi/problemset/task/1662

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

// solved again on 01/08/2025
// with better understanding
void rutu() {
    int n ; cin >> n;
    iv(v,n);
    vector<int> prefix(n,0);
    prefix[0] = v[0];
    for(int i = 1 ; i < n ; i++){
        prefix[i] = prefix[i-1] + v[i];
    }
    int count = 0;
    map<int,int>mp;
    mp[0]++; // mp[0] = 1;
    for(int i = 0 ; i < n ; i++){
        // int val = (prefix[i] % n + n) % n;
        count += mp[(prefix[i] % n + n) % n];
        mp[(prefix[i] % n + n) % n]++;
    }
    cout << count << '\n';
}

int32_t main() {
    int t = 1;
   // cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}




/*int32_t main() {
    int n ;
    cin >> n;
    iv(v,n);
    vector<int> prefix(n);
    prefix[0] = v[0];
    for(int i = 1 ; i < n ; i++){
        prefix[i] = prefix[i-1] + v[i];
    }
    int subarrays = 0;
    map<int,int> mp;
    // mp[0] = 1;
    for(int i = 0 ; i < n ; i++){
        int value = (prefix[i] % n + n) % n ; // + n due to if -ve value then
        if(value == 0 ) subarrays++; // no need if line 22 present
        subarrays += mp[value];
        mp[value]++;
    }
    cout << subarrays << '\n';
    return 0;
}
*/

