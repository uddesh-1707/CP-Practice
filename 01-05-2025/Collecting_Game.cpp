// 01/05/2025
// https://codeforces.com/contest/1904/problem/B

#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(i, n) for (int  i = 0; i < n; i++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

int32_t main() {
  int t;
  cin >> t;
   while (t--) {
    int n;
    cin >> n;
    vector<pair<int,int>> v1(n) ; // pair because we need to keep track
    f(i,n){
        int val;
        cin >> val;
        v1[i] = {val,i};
    }
    sort(v1.begin(),v1.end()); // sort is imp for prefix sum
    vector<int> prefix_sum(n); // can be initialized to zero good practice
    prefix_sum[0] = v1[0].first;
    for(int i = 1 ; i < n ; i++){
        prefix_sum[i] = prefix_sum[i-1] + v1[i].first;
    }
    int index = 0;
    vector<int> ans(n);
    f(i,n){
        index = max(index , i*1LL); // to make sure how much we can take
        while( index < n-1 && prefix_sum[index] >= v1[index+1].first){
            index++;
        }
        ans[v1[i].second] = index;
    }
    for(auto it : ans) cout << it << " ";
    cout << "\n";


   
 }
    return 0;
}
