class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort (intervals.begin(),intervals.end());
        vector<vector<int>>arr;
        arr.push_back({intervals[0][0],intervals[0][1]});
        int n = intervals.size();
        int ans =0;
        for(int i =1;i < n ; i++){
            if(arr.back()[1]<=intervals[i][0]){
                arr.push_back({intervals[i][0],intervals[i][1]});
            }
            else if(arr.back()[1]>intervals[i][0] && arr.back()[1]>intervals[i][1]){
                arr.pop_back();
                ans++;
                arr.push_back({intervals[i][0],intervals[i][1]});
            }
            else ans++;
        }
        return ans;
    }
};
// [[1,2],[2,3],[3,4],[1,3]]
// if last index of sorted interval <=first index of current then okay 
//  if last index of sorted intetval > first index of sorted interval then remove it
