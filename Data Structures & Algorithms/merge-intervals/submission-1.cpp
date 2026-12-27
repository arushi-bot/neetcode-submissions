class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals)
    {
        vector<vector<int>> res;
        sort(intervals.begin(),intervals.end(),[](vector<int>& x , vector<int>& y){
            return x[0] < y[0];
        });
        for(auto& interval : intervals)
        {
            if(res.empty() || res.back()[1] < interval[0]){
                res.push_back(interval);
            }
            else
            {
                res.back()[1] = max(interval[1],res.back()[1]);
            }
        }
        return res;
        
    }
};
