// 04/03/2026
// https://leetcode.com/problems/daily-temperatures/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> dailyTemperatures(vector<int> &a)
    {
        int n = a.size();
        stack<pair<int, int>> s;
        vector<int> ans(n);
        // basically find next greater element
        for (int i = n - 1; i >= 0; i--)
        {
            while (!s.empty() && s.top().first <= a[i])
            {
                s.pop();
            }

            if (s.empty())
            {
                ans[i] = 0;
            }
            else
            {
                ans[i] = s.top().second - i;
            }

            s.push({a[i], i});
        }

        return ans;
    }
};