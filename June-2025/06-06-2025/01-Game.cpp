// 06/06/2025
// https://codeforces.com/problemset/problem/1373/B
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(a, n) for (int a = 0; a < n; a++)
#define yes cout << "YES\n"
#define no cout << "NO\n"

void rutu() {
   string s;
   cin >> s;
   int zeros = 0;
   f(i,s.length()){
    if(s[i] == '0') zeros++;
   }
   int diff = s.length()-zeros;
   int val = min(zeros,diff);
   if( val % 2 == 0) cout << "NET" <<'\n';
   else cout << "DA" << '\n';
}

int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
