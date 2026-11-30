class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n = nums.size();
        int maxi = 0;
        sort(nums.begin(), nums.end());
        int option1 = nums[n-1] * nums[n-2] * nums[n-3];
        int option2 = nums[0] * nums[1] * nums[n-1];
        maxi = max(option1, option2);
        return maxi;
    }
};
