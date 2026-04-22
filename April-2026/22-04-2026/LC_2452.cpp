// 22/04/2026
// https://leetcode.com/problems/words-within-two-edits-of-dictionary/?envType=daily-question&envId=2026-04-22

#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<string> twoEditWords(vector<string> &q, vector<string> &d)
    {
        // find the words which are present in both arrays , and whichever is remaining
        // find which can be done in 2 edits
        vector<string> ans;
        for (auto it1 : q)
        {
            for (auto it2 : d)
            {
                int cnt = 0;
                for (int i = 0; i < it1.size(); i++)
                {
                    if (it1[i] != it2[i])
                    {
                        cnt++;
                    }
                }
                if (cnt <= 2)
                {
                    ans.push_back(it1);
                    break;
                }
            }
        }

        return ans;
    }
};