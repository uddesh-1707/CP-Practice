// 18/05/2025
// https://cses.fi/problemset/task/1662

#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


int32_t main() {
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

