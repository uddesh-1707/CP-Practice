// https://atcoder.jp/contests/abc188/tasks/abc188_d
#include <bits/stdc++.h>
using namespace std;
 
#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
// When a[i] and b[i] <= 1e9
    void rutu() {
        int n;
        cin>>n;
        int c;
        cin>>c;
        vector<int>start(n),end(n),cost(n);
        for(int i=0;i<n;i++){//n
            cin>>start[i]>>end[i]>>cost[i];
        }
        // finding imp points 
        set<int>st;
        for(int i=0;i<n;i++){//nlog
            st.insert(start[i]);
            st.insert(end[i]+1);
        }
        // mappingimp points with index 
        int idx=0;
        map<int,int>mp;
        for(auto it:st){//nlogn
            mp[it]=idx;
            idx++;
        }
        // aplying difference array logic 
        vector<int>diff(idx+1,0);
        for(int i=0;i<n;i++){//nlogn
            int idx1=mp[start[i]];
            int idx2=mp[end[i]+1];
            diff[idx1]+=cost[i];
            diff[idx2]-=cost[i];
        }
        // taking prefix sum
        for(int i=1;i<=idx;i++){
            diff[i]+=diff[i-1];
        }
        vector<int>a(st.begin(),st.end());//n
        // Alternate way to convert set into vector
        // vector<int>a;
        // for(auto it:st){
        //     a.push_back(it);
        // }
        int ans=0;
        for(int i=1;i<a.size();i++){//n
            int span=a[i]-a[i-1]; // days between imp points
            ans+=min(diff[i-1],c)*span;
        }
        cout<<ans<<endl;
        // T.C:- O(nlogn)
    }
int32_t main() {
    rutu();
    
    return 0;
}
