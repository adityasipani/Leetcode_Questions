class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n =intervals.size();
        vector<vector<int>>result;

        sort(intervals.begin(),intervals.end());

        for(int i=0;i<n;i++){
            int start =intervals[i][0];
            int end = intervals[i][1];
            if(result.empty() || start>result.back()[1]){
                result.push_back({start,end});
            }
            else{
                result.back()[1]= max(end,result.back()[1]);
            }
        
    }
    return result;
}
};