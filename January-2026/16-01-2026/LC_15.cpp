// 16/09/2025
// https://leetcode.com/problems/3sum/description/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<vector<int>> threeSum(vector<int> &a)
    {

        int n = a.size();
        sort(a.begin(), a.end());
        vector<vector<int>> ans;
        for (int i = 0; i + 2 < n; i++)
        {
            // to avoid duplicate
            if (i > 0 && a[i] == a[i - 1])
                continue;
            int low = i + 1, high = n - 1;
            while (low < high)
            {

                if (a[i] + a[low] + a[high] == 0)
                {
                    ans.push_back({a[i], a[low], a[high]});
                    while (low < high && a[low] == a[low + 1])
                        low++;
                    while (low < high && a[high] == a[high - 1])
                        high--;
                    low++;
                    high--;
                }
                else if (a[i] + a[low] + a[high] > 0)
                {
                    high--;
                }
                else
                {
                    low++;
                }
            }
        }
        return ans;
    }
};