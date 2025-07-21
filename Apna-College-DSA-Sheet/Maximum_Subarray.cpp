// 21/07/2025
// https://leetcode.com/problems/maximum-subarray/
class Solution {
public:
    int maxSubArray(vector<int>& v) {
        int maxsum = INT_MIN , currsum = 0;
        for(auto it : v){
                currsum += it;
                maxsum = max(maxsum,currsum);
            if(currsum < 0){
                currsum = 0;
            }
        }
        return maxsum;
    }
};
// this is kadane's algorithm 
// approach was if our subarray sum is going negative then it's
// not worth considering , bruteforce works in o(n^2) 
// and this works in o(n) so according to constraint that must do 
// Hate it until you make it
