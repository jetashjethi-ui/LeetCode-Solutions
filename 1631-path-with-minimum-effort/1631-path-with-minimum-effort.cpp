class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int rows=heights.size();
        int columns=heights[0].size();
        vector<vector<int>>dist(rows,vector<int>(columns,1e9));
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        pq.push({0,{0,0}});
        dist[0][0]=0;
        int y[]={1,-1,0,0};
        int x[]={0,0,1,-1};
        while(!pq.empty()){
            int diff=pq.top().first;
            int node_x=pq.top().second.first;
            int node_y=pq.top().second.second;
            pq.pop();
            if(node_x==rows-1 && node_y==columns-1) return diff;
            for(int i=0;i<4;i++){
                int nx=node_x+x[i];
                int ny=node_y+y[i];
                if(nx>=0 && ny>=0 && nx<rows && ny<columns){
                    int new_diff=max(diff,abs(heights[nx][ny]-heights[node_x][node_y]));
                    if(new_diff<dist[nx][ny]){
                        dist[nx][ny]=new_diff;
                        pq.push({new_diff,{nx,ny}});
                    }
                }
            }
        }
        return 0;
    }
};