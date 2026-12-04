class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        int l = 0;
        int maxsum = INT_MIN;
        int sum = 0;
        for(int r = 0; r < n; r++){
            sum += nums[r];
            if(r - l + 1 == k){
                maxsum = max(maxsum, sum);
                sum -= nums[l];
                l++;
            }
        }
        return (double)maxsum / k;
    }
};
