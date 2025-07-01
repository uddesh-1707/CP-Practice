// 01/07/2025
// https://codeforces.com/problemset/problem/1202/A

#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i, a , b) for (int i = a; i < b; i++)

#define iv(v, n)        \
    vector<int> v(n);   \
    f(i, 0, n) cin >> v[i];

#define ivv(name, n, m)                      \
    vector<vector<int>> vv(n, vector<int>(m)); \
    f(i, 0, n) {                             \
        f(j, 0, m) {                         \
            cin >> vv[i][j];                \
        }                                   \
    }

#define yes cout << "YES\n"
#define no cout << "NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;

void rutu() {
   string s1,s2;
   cin >> s1;
   cin >> s2;
   int s2_position = 0 , s1_position = 0;
   reverse(s1.begin(),s1.end());
   reverse(s2.begin(),s2.end());

   for(int i = 0 ; i < s2.length() ; i++){
      if(s2[i] =='1'){
         s2_position = i;
         break;
      }
   }
   for(int i = s2_position ; i < s1.length() ; i++){
      if(s1[i] == '1'){
         s1_position = i;
         break;
      }
   }
   cout << abs(s1_position - s2_position) << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
// it is better to reverse string and do opertion 
