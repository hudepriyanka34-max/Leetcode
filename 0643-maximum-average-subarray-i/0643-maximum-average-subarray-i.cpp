class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n= nums.size();
        int maxsum =0;
        for(int i=0; i<k; i++){
            maxsum = maxsum+nums[i];
        }
        int sum = maxsum;
        for(int i=k; i<n; i++){
            sum = sum -nums[i-k] + nums[i];
            maxsum = max(maxsum , sum);
        }

        double result = (double)maxsum /k;
        return result;
    }
};