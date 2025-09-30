
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(a, n) for (int a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define yes cout << "YES\n"
#define no cout << "NO\n"

// Difference array logic when extra space is not used 
// and we are allowed to do changes in original array 
void rutu1() {
    int n;
    cin >> n;
    iv(v,n);
    // Difference array generation 
    for(int i = n-1 ; i >= 1 ; i--){
        v[i] -= v[i-1];
    }
    int t;
    cin >> t;
    while (t--) {
        int l , r ,x;
        cin >> l >> r >> x;
        // 0 based indexing 
        // l--;r--;
        v[l] += x;
        v[r+1] -= x;
    }
    // Take prefix sum
    for(int i = 1 ; i <= n ; i++){
        v[i] += v[i-1];
    }
    for(auto it : v) cout << it << " ";

}
// Difference array logic when extra space is used 
// Mostly this is preferred 
void rutu2() {
    int n;
    cin >> n;
    vector<int>v(n);
    iv(v,n);
    int q;
    cin >> q;
    // difference array generation 
    vector<int>diff(n + 1, 0); 

    while (q--) {
        int l, r, x;
        cin >> l >> r >> x;
        // for 0 based indexing 
        // l--;r--;
        diff[l] += x;
        diff[r + 1] -= x;
    }
    //take prefix sum of diff array
    for (int i = 1; i <= n; i++) {
        diff[i] += diff[i - 1];
    }
    // Add difference to original value 
    for (int i = 0; i < n; i++) {
        cout << v[i] + diff[i] << " ";
    }
    cout << endl;
    //T.C:- O(n+q)
    //S.C :- O(n) 


}

int32_t main() {
    rutu1();
    rutu2();
    return 0;
}
