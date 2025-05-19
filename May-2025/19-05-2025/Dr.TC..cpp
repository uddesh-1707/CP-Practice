// 19/05/2025
// https://codeforces.com/contest/2106/problem/A
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

void rutu(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    int count1 = 0;
    f(i,n){
        if(s[i] == '1') count1++;
    }
    int copy_value = count1 , ans = 0;
    f(i,n){
        if(s[i] == '1') {
            copy_value -= 1;
            ans += copy_value;
        } else {
            copy_value += 1;
            ans += copy_value;
        }
        copy_value = count1;
    }
    cout << ans << "\n";

}


int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
   
    return 0;
}
 
