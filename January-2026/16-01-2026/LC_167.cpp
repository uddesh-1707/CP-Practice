// 16/01/2026
// https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/description/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> twoSum(vector<int> &a, int target)
    {
        int n = a.size();
        int low = 0, high = n - 1;
        vector<int> ans;
        while (low < high)
        {

            if (a[low] + a[high] == target)
            {
                ans.push_back(low + 1);
                ans.push_back(high + 1);
                return ans;
            }
            else if (a[low] + a[high] > target)
            {
                high--;
            }
            else
            {
                low++;
            }
        }
        return ans;
    }
};