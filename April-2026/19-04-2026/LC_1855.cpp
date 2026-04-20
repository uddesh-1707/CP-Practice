// 20/04/2026
// https://leetcode.com/problems/maximum-distance-between-a-pair-of-values/description/?envType=daily-question&envId=2026-04-19

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maxDistance(vector<int> &a, vector<int> &b)
    {
        int n1 = a.size(), n2 = b.size();
        // haspmap works ?
        // BS ??
        int lo = 0, hi = 0, ans = 0;
        while (lo < n1 && hi < n2)
        {
            if (a[lo] <= b[hi])
            {
                ans = max(ans, hi - lo);
                hi++;
            }
            else
            {
                lo++;
            }
        }
        return ans;
    }
};

/*
Another approach using BS
class Solution {
public:
    int maxDistance(vector<int>& a, vector<int>& b) {
        int n1 = a.size() , n2 = b.size();
        // haspmap works ?
        // BS ??
        int ans = 0;
        for(int i = 0 ; i < n1 ; i++){
            int idx = upper_bound(b.begin(),b.end(),a[i],greater<int>()) - b.begin();
            idx--;
            if(idx >= i){
                ans = max(ans,idx-i);
            }
        }
        return ans;

    }
};
*/