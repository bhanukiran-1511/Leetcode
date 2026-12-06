class Solution {
public:
    static bool comp(vector<int>&a,vector<int>&b){
        if(a[1]==b[1]) return a[0]<b[0];
        else return a[1]<b[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n=intervals.size();
        sort(intervals.begin(),intervals.end(),comp);
        int en=intervals[0][1];
        int ans=0;
        for(int i=1;i<n;i++){
            int cst=intervals[i][0];
            int cen=intervals[i][1];
            if(cst>=en) en=cen;
            else ans++;
        }
        return ans;
    }
};