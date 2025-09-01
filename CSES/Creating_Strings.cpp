// 01/09/2025
// https://cses.fi/problemset/task/1622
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


/*void rutu() {
    // this is simple can be done using 
    // in - built function
    string s ; cin >> s;
    sort(s.begin(),s.end());
    int ans = 0;
    vector<string> strings;
    do{
        strings.push_back(s);
        ans++;
    }while(next_permutation(s.begin(),s.end()));
    cout << ans << '\n';
    for(auto it : strings){
        cout << it << '\n';
    }
    
} */
vector<string> ans;
void rutu(vector<int>&freq , int idx , string temp , int n){
    if(idx == n){
        ans.push_back(temp);
        return;
    }
    f(i,0,26){
        if(freq[i] > 0){
            freq[i]--;
            rutu(freq,idx+1,temp+char('a'+i),n);
            freq[i]++;
        }
    }

}

int32_t main() {
    int t = 1;
    string s ; cin >> s;
    vector<int>freq(26);
    int n = s.length();
    f(i,0,n){
        freq[s[i] - 'a']++;
    }
    while (t--) {
        rutu(freq,0,"",n);
        // as we are using frequency concept
        // so strings are getting generated in
        // lexographical order , so no need 
        // to sort answer vector
        cout << ans.size() << '\n';
        for(auto it : ans){
            cout << it << '\n';
        }
    }
    return 0;
}

