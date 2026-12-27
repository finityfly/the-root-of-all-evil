class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> res;
        for (int i = 0; i < intervals.size(); ++i) {
            int a = intervals[i][0], b = intervals[i][1];
            while (i+1 < intervals.size() && b >= intervals[i+1][0]) {
                b = max(b, intervals[i+1][1]);
                ++i;
            }
            res.push_back({a, b});
        }
        return res;
    }
};