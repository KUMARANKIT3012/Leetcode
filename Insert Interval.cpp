class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newIntervals) {
        vector<vector<int>>res;
        for(int i = 0; i<intervals.size(); i++){
            if(newIntervals[1] < intervals[i][0]){
                res.push_back(newIntervals);
                for(int j = i; j<intervals.size(); j++){
                    res.push_back(intervals[j]);
                }
                return res;
            }
            else if(newIntervals[0] > intervals[i][1]) res.push_back(intervals[i]);

            else{
                newIntervals[0] = min(newIntervals[0], intervals[i][0]);
                newIntervals[1] = max(newIntervals[1], intervals[i][1]);
            }
        }
        res.push_back(newIntervals);
        return res;
    }
};class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> res;
        for (int i = 0; i < intervals.size(); i++) {
            if (newInterval[1] < intervals[i][0]) {
                res.push_back(newInterval);
                for (int j = i; j < intervals.size(); j++) {
                    res.push_back(intervals[j]);
                }
                return res;
            }
            else if (newInterval[0] > intervals[i][1]) {
                res.push_back(intervals[i]);
            }
            else {
                newInterval[0] = min(newInterval[0], intervals[i][0]);
                newInterval[1] = max(newInterval[1], intervals[i][1]);
            }
        }
        res.push_back(newInterval);
        return res;
    }
};
