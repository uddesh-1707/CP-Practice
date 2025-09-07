// 06/09/2025
// https://leetcode.com/problems/describe-the-painting/description/
#include <bits/stdc++.h>
using namespace std;
#define int long long
class Solution {
public:
    vector<vector<long long>> splitPainting(vector<vector<int>>& v) {
        map<long long , long long> mp;

        // difference array logic
        for (auto& it : v) {
            mp[it[0]] += it[2];  // l 
            mp[it[1]] -= it[2];  // r
        }

        vector<vector<long long>> ans;
        long long i = 0;

        // do prefix sum and go to next
        for (auto& it : mp) {
            if (mp[i] > 0)
                ans.push_back({i, it.first, mp[i]});
            
            // prefix sum 
            mp[it.first] += mp[i];

            // updating i 
            i = it.first;
        }

        return ans;
    }
};
