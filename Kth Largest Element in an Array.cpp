#include <queue>
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> minHeap;

        for (int num : nums) {
            minHeap.push(num);
            if (minHeap.size() > k) {
                minHeap.pop();
            }
        }
        return minHeap.top();
    }
};


// another solution : 
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        sort(nums.rbegin(), nums.rend());
        return nums[k-1];
    }
};

// another solution : mpst optimal 
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>mp;

        for(int a : nums){
            mp.push(a);
        }

        while(k-1){
            mp.pop();
            k--;
        }

        return mp.top();
    }
};
