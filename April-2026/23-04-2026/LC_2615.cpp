// 23/04/2026
// https://leetcode.com/problems/sum-of-distances/description/?envType=daily-question&envId=2026-04-23

#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<long long> distance(vector<int> &a)
    {
        int n = a.size();
        vector<long long> ans(n, 0);
        map<int, vector<int>> mp;

        // store indices (0-based)
        for (int i = 0; i < n; i++)
        {
            mp[a[i]].push_back(i);
        }

        for (auto &it : mp)
        {
            vector<int> &v = it.second; // indices
            int m = v.size();

            vector<long long> pref(m, 0);
            pref[0] = v[0];
            for (int i = 1; i < m; i++)
            {
                pref[i] = pref[i - 1] + v[i];
            }

            for (int i = 0; i < m; i++)
            {
                long long left = 0, right = 0;

                // left side
                if (i > 0)
                {
                    left = (long long)i * v[i] - pref[i - 1];
                }

                // right side
                if (i < m - 1)
                {
                    right = (pref[m - 1] - pref[i]) - (long long)(m - i - 1) * v[i];
                }

                ans[v[i]] = left + right;
            }
        }

        return ans;
    }
};