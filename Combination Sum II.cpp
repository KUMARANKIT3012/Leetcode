class Solution {
public:
    void findcombination(int idx, int target, vector<int>&arr, vector<vector<int>> &ans, vector<int>&ds){
        if(target == 0){
            ans.push_back(ds);
            return;
        }
        for(int i=idx; i<arr.size(); i++){
            if(i>idx && arr[i] == arr[i-1]) continue;
            if(arr[i] > target)break;
            ds.push_back(arr[i]);
            findcombination(i+1, target-arr[i], arr, ans, ds);
            ds.pop_back(); // backtracking step
        }
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end()); // mandatory step
        vector<vector<int>> ans;
        vector<int>ds;
        findcombination(0, target, candidates, ans, ds);
        return ans;
    }
};


// another way of doing : 
class Solution {
public:
    vector<vector<int>> ans;
    void solve(int idx, vector<int>& candidates, int target, vector<int>& temp) {
        if (target == 0) {
            ans.push_back(temp);
            return;
        }
        if (target < 0) {
            return;
        }
        for (int i = idx; i < candidates.size(); i++) {
            if (i > idx && candidates[i] == candidates[i - 1]) {
                continue;
            }
            if (candidates[i] > target) {
                break;
            }
            temp.push_back(candidates[i]);
            solve(i + 1, candidates, target - candidates[i], temp);
            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> temp;
        solve(0, candidates, target, temp);
        return ans;
    }
};
