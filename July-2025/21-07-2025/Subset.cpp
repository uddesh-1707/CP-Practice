// 21/07/2025
// https://leetcode.com/problems/subsets/

// 1st using rescursion
class Solution {
public:
    vector<vector<int>> result;
    // rememebr don't use friend name , it is a keyword
    void help(vector<int>& subset, vector<int>& v, int index, int n) {
        if (index >= n) {
            result.push_back(subset);
            return;
        }
        subset.push_back(v[index]);
        // will take the element
        help(subset, v, index + 1, n);
        subset.pop_back();
        // will not take the element
        help(subset, v, index + 1, n);
    }

    vector<vector<int>> subsets(vector<int>& v) {
        vector<int> subset;
        help(subset, v, 0, v.size());
        return result;
    }
};

// 2nd using bit manupulation
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& v) {
        sort(v.begin(),v.end());
        int n = (1 << v.size());
        vector<vector<int>> arr;
        // all possible combinations for arrays size
        for(int i = 0 ; i < n ; i++){
            vector<int> subset;
            // for v index
            for(int j = 0 ; j < v.size() ; j++){
                if(i & (1 << j)){
                    subset.push_back(v[j]);
                }
            }
            arr.push_back(subset);
        }
        return arr;
        
    }
};
