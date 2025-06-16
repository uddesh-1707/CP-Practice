// 16/06/2025
// https://codeforces.com/problemset/problem/1362/B
#include <bits/stdc++.h>
using namespace std;
 
#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define yes cout << "YES\n"
#define no cout << "NO\n"

void rutu() {
   int n;
   cin >> n;
   iv(v,n);
   vector<int> freq(1023+1,0);
   f(i,n){
    freq[v[i]]++;
   }
   int ans = -1;
   for(int k = 1 ;  k<= 1023 ; k++){
    vector<int>  temp(1023+1,0);
     f(i,n){
        temp[v[i] ^ k]++;
     }
     bool found = true;
     f(i,1024){
        if(freq[i] != temp[i]){
            found = false;
            break;
        }
     }
     if(found){
        ans = k;
        break;
     }
   }
   cout << ans << '\n';

   

}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    
    return 0;
}
// value of k cannot be greater than 1023
// because of constraint on n , and this was main part 
// we know a ^ 0 = a
// so a[i] ^ k = a[j]
// then there must be a[j] ^ k = a[i] in array 

