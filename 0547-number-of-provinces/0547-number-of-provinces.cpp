class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int province = 0;
        vector<int>vis(n,0);

        for(int city =0;city<n;city++){
            if(vis[city]==0){
                province++;
                //call our bfs structure
             queue<int>q;
             //marking starting city as visited and then pushing it into queue
             vis[city]=1;
             q.push(city);

             //process all cities
             while(!q.empty()){
                int curr=q.front();
                q.pop();

                for(int j =0;j<n;j++){
                    if(isConnected[curr][j]==1 &&vis[j]==0){
                        vis[j]=1;
                        q.push(j);
                    }
                }

             }                
            }

        }
        return province;
    }
};