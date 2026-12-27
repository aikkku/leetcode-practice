class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals,
                               vector<int>& newInterval) {
        vector<vector<int>> ans;
        int status = 0;
        int first = newInterval[0], last = newInterval[1];
        for (int i = 0; i < intervals.size(); i++) {
            if (status == 1) {
                if (last >= intervals[i][0]) {
                    last = max(last, intervals[i][1]);
                } else {
                    ans.push_back({first, last});
                    status++;
                    ans.push_back(intervals[i]);
                }
            } else if (status == 0) {
                if (intervals[i][1] < newInterval[0]) {
                    ans.push_back(intervals[i]);
                } else if (intervals[i][0] > last) {
                    ans.push_back(newInterval);
                    status = 2;
                    ans.push_back(intervals[i]);
                } else {
                    status++;
                    first = min(first, intervals[i][0]);
                    last = max(last, intervals[i][1]);
                }
            } else {
                ans.push_back(intervals[i]);
            }
        }

        if (intervals.size() == 0 or status < 2) {
            ans.push_back({first, last});
        }

        return ans;
    }
};