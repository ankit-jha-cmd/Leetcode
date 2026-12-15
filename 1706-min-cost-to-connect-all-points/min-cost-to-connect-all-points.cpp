class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();
        vector<int>vis(n, 0);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>>pq;
        int val=0;
        pq.push({0,0});
        while(!pq.empty()){
            int wt=pq.top().first;
            int node=pq.top().second;
            pq.pop();
            if(vis[node]) continue;
            val+=wt;
            vis[node]=1;
            for(int i=0;i<n;i++){
                if(!vis[i]){
                    int x1=points[node][0];
                    int y1=points[node][1];
                    
                    int x2=points[i][0];
                    int y2=points[i][1];
                    int manval=abs(x2-x1)+abs(y2-y1);
                    pq.push({manval, i});
                }
            }
        }
        return val;
    }
};