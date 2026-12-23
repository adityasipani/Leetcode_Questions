class Solution {
 
   
public:
    int numIslands(vector<vector<char>>& grid) {
        int m =grid.size();
        int n =grid[0].size();
        int count =0;

        for(int i =0;i<m;i++){
            for(int j =0;j<n;j++){
                if(grid[i][j]=='0')continue;
                count++;
                grid[i][j]='0';
                dfs(i,j,count,grid);
                
            }
        }
        return count;

    }

    void dfs(int row,int col,int count,vector<vector<char>>& grid){
        int m =grid.size();
        int n =grid[0].size();
        int dr[4]={-1,1,0,0};
        int dc[4]={0,0,1,-1};

        for(int i =0;i<4;i++){
            int newR=row +dr[i]; 
            int newC= col +dc[i];

            if(newR>=0 && newC>=0 && newR<m && newC<n && grid[newR][newC]=='1'){
                grid[newR][newC]='0';
                dfs(newR,newC,count,grid);
            }
        }

    }
};