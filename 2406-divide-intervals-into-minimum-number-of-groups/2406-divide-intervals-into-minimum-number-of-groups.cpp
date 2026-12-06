class Solution {
public:
    static bool comp(vector<int>&a,vector<int>&b){
        if(a[0]==b[0]) return a[1]<b[1];
        else return a[0]<b[0];
    }
    int minGroups(vector<vector<int>>& intervals) {
        int n=intervals.size();
        sort(intervals.begin(),intervals.end(),comp);
        priority_queue<int,vector<int>,greater<int>>pq;
        pq.push(intervals[0][1]);
        for(int i=1;i<n;i++){
            int st=intervals[i][0];
            int end=intervals[i][1];
            if(!pq.empty() && st>pq.top()){
                pq.pop();
            }
            pq.push(end);
        }
        return pq.size();
    }
};