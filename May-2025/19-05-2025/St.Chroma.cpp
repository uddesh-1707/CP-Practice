// 19/05/2025
// https://codeforces.com/contest/2106/problem/B
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

void rutu(){
    int n ,x ;
    cin >> n >> x;
    if(n != x){
        f(i,n){
           if(i != x)  cout << i << " ";
        }
        cout << x << "\n";
    } else {
        f(i,n){
            if(i != x)  cout << i << " ";
        }
        cout << '\n';
    }
    

}


int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
   
    return 0;
}
 
