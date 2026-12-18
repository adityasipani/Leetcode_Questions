class Solution {
    private:
    void dfs(int city,vector<vector<int>>& isConnected,vector<int>&vis){
        vis[city]=1;
        int n = isConnected.size();

        for(int nextcity = 0;nextcity <n;nextcity++){
      //if its directly connected and not visited then we can explore the next city
      if(isConnected[city][nextcity]==1 && vis[nextcity]==0 ){
        dfs(nextcity,isConnected,vis);
      }
        }
    }



public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n =isConnected.size();
        int province = 0;
        vector<int>vis(n,0);

        for(int city = 0; city<n;city++){
            if(vis[city]==0){
                province ++;
                dfs(city,isConnected,vis);
            }
        }
        return province;
    }
};