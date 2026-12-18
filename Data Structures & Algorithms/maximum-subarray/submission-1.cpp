class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currentSum = 0;
        int minSumSoFar = 0;

        int maxSum = INT_MIN;

        for(int c : nums){
            currentSum += c;
            maxSum = max(maxSum, currentSum - minSumSoFar);
            minSumSoFar = min(minSumSoFar, currentSum);
        }
        return maxSum;
    }
};