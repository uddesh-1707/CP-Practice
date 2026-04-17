// 16/04/2026
// https://leetcode.com/problems/closest-equal-element-queries/description/

#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<int> solveQueries(vector<int> &a, vector<int> &b)
    {
        int n = a.size();
        unordered_map<int, vector<int>> mp;

        // store indices
        for (int i = 0; i < n; i++)
        {
            mp[a[i]].push_back(i);
        }

        vector<int> ans;

        for (int i = 0; i < b.size(); i++)
        {
            int idx = b[i];
            auto &arr = mp[a[idx]];
            int k = arr.size();

            if (k == 1)
            {
                ans.push_back(-1);
                continue;
            }

            int pos = lower_bound(arr.begin(), arr.end(), idx) - arr.begin();

            int left = arr[(pos - 1 + k) % k];
            int right = arr[(pos + 1) % k];

            int d1 = abs(idx - left);
            int d2 = abs(idx - right);

            // circular distance
            d1 = min(d1, n - d1);
            d2 = min(d2, n - d2);

            ans.push_back(min(d1, d2));
        }
        return ans;
    }
};