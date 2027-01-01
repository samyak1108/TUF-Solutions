class Solution{
    public:
    int maxSubArray(vector<int>&nums){
        int currentSum = 0;
        int maxSubArray = nums[0];
        for( int num : nums){
            currentSum += num;

            maxSubArray = max(maxSubArray, currentSum);
            if(currentSum < 0){
            currentSum  = 0;
        }
        }
        
        return maxSubArray;
    }
};